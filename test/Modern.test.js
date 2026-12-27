'use strict';

var assert = require('assert');
var path = require('path');
var test = require('./support/Cpp2js').test;
var support = require('./support/Cpp2js').support;

var PROGRAM = '#include <dom>\n' +
  'int main() {\n' +
  '  dom::Element *e = dom::document()->getElementById("box");\n' +
  '  e->classList()->add("on");\n' +
  '  dom::console()->log(e->classList()->contains("on"), e->matches(".on"), e->closest("p")->id());\n' +
  '  dom::window()->fetch("/data").then([](dom::Response *r) { return r->text(); })' +
  '.done([](js::Value v) { dom::console()->log("got", v.toString()); })' +
  '.fail([](js::Value err) { dom::console()->log("failed"); });\n' +
  '  js::Promise<int>::resolve(41).done([](int n) { dom::console()->log("n", n + 1); });\n' +
  '  dom::window()->requestAnimationFrame([](double t) { dom::console()->log("frame"); });\n' +
  '  dom::URL *url = new dom::URL("http://h/p?a=1");\n' +
  '  dom::console()->log(url->pathname(), url->searchParams()->get("a"), url->hostname());\n' +
  '  dom::IntersectionObserver *seen = new dom::IntersectionObserver(\n' +
  '    [](js::Array<dom::IntersectionObserverEntry *> all) { dom::console()->log(all[0]->isIntersecting()); });\n' +
  '  seen->observe(e);\n' +
  '  e->setOnTouchStart([](dom::Event *t) { dom::console()->log(static_cast<dom::TouchEvent *>(t)->touches()[0]->clientX()); });\n' +
  '  return 0;\n' +
  '}\n';

/** A synchronous promise, so that the test can check the results without waiting. */
function Sync(value, failed) {
  this.value = value;
  this.failed = !!failed;
}
Sync.resolve = function (v) { return v instanceof Sync ? v : new Sync(v); };
Sync.reject = function (v) { return new Sync(v, true); };
Sync.prototype.then = function (f) { return this.failed ? this : Sync.resolve(f(this.value)); };
Sync.prototype['catch'] = function (f) { return this.failed ? Sync.resolve(f(this.value)) : this; };
Sync.prototype['finally'] = function (f) { f(); return this; };

test('<dom>: promises, fetch, URL, observers and touch; the modern APIs need --target es6 and a browser (D-025, D-118)', function () {
  var bad = support.build(PROGRAM, { target: 'es5' });
  var node = support.build(PROGRAM, { target: 'es6', platform: 'node' });
  var logs = [];
  var frames = [];
  var classes = {};
  var notify;
  var box = { classList: { add: function (n) { classes[n] = true; }, contains: function (n) { return !!classes[n]; } },
    matches: function (s) { return s === '.on' && classes.on; }, closest: function () { return { id: 'up' }; } };
  assert.ok(!bad.success);
  assert.ok(/no member named 'fetch'|unknown type name|no type named/.test(support.report(bad)), support.report(bad).slice(0, 2000));
  assert.ok(!node.success);
  assert.ok(/needs --platform browser or mixed/.test(support.report(node)));
  support.run(PROGRAM, { target: 'es6', platform: 'browser' }, {
    Promise: Sync,
    URL: URL,
    IntersectionObserver: function (f) { notify = f; this.observe = function () {}; },
    document: { getElementById: function () { return box; } },
    window: { fetch: function () { return Sync.resolve({ text: function () { return Sync.resolve('hello'); } }); },
      requestAnimationFrame: function (f) { frames.push(f); return 1; } },
    console: { log: function () { logs.push(Array.prototype.join.call(arguments, ' ')); } } });
  frames[0](5);
  notify([{ isIntersecting: true }]);
  box.ontouchstart({ touches: [{ clientX: 4 }] });
  assert.deepEqual(logs, ['true true up', 'got hello', 'n 42', '/p 1 h', 'frame', 'true', '4']);
});

test('<dom>: every function and method of the header compiles', function () {
  support.checkDeclarations([
    { file: path.join(__dirname, '../include/webapi/web'), include: 'dom', min: 300 },
    { file: path.join(__dirname, '../include/webapi/webgl'), include: 'dom', min: 200 },
    { file: path.join(__dirname, '../include/webapi/audio'), include: 'dom', min: 60 },
    { file: path.join(__dirname, '../include/webapi/media'), include: 'dom', min: 60 }
  ], ['es6'], 'browser');
});

var WEBGL = '#include <dom>\n' +
  'int main() {\n' +
  '  dom::HTMLCanvasElement *canvas = static_cast<dom::HTMLCanvasElement *>(static_cast<dom::Element *>(dom::document()->getElementById("c")));\n' +
  '  dom::WebGLRenderingContext *g = canvas->getWebGL();\n' +
  '  dom::WebGLBuffer *buffer = g->createBuffer();\n' +
  '  g->bindBuffer(dom::gl::ARRAY_BUFFER, buffer);\n' +
  '  js::Array<double> points;\n' +
  '  points.pushBack(1.5);\n' +
  '  g->bufferData(dom::gl::ARRAY_BUFFER, new dom::Float32Array(points), dom::gl::STATIC_DRAW);\n' +
  '  g->clearColor(0, 0, 0, 1);\n' +
  '  g->clear(dom::gl::COLOR_BUFFER_BIT);\n' +
  '  dom::WebGL2RenderingContext *two = canvas->getWebGL2();\n' +
  '  two->drawArraysInstanced(dom::gl::TRIANGLES, 0, 3, 2);\n' +
  '  two->bufferData(dom::gl::ARRAY_BUFFER, 16, dom::gl::STATIC_DRAW);\n' +
  '  dom::console()->log(g->drawingBufferWidth());\n' +
  '  return 0;\n' +
  '}\n';

test('<dom>: WebGL 1 and 2 (D-147)', function () {
  var calls = [];
  var buffer = {};
  var record = function (name) {
    return function () { calls.push(name + ' ' + Array.prototype.join.call(arguments, ',')); };
  };
  var one = { createBuffer: function () { return buffer; }, bindBuffer: record('bind'), bufferData: record('data'),
    clearColor: record('color'), clear: record('clear'), drawingBufferWidth: 300 };
  var two = { drawArraysInstanced: record('instanced'), bufferData: record('data2') };
  support.run(WEBGL, { target: 'es6' }, {
    Float32Array: Float32Array,
    document: { getElementById: function () {
      return { getContext: function (type) { return type === 'webgl2' ? two : one; } };
    } },
    console: { log: record('log') } });
  assert.deepEqual(calls, ['bind 34962,[object Object]', 'data 34962,1.5,35044', 'color 0,0,0,1', 'clear 16384',
    'instanced 4,0,3,2', 'data2 34962,16,35044', 'log 300']);
});

var MEDIA = '#include <dom>\n' +
  'int main() {\n' +
  '  dom::AudioContext *audio = new dom::AudioContext();\n' +
  '  dom::OscillatorNode *tone = audio->createOscillator();\n' +
  '  tone->frequency()->setValue(440);\n' +
  '  tone->connect(audio->destination());\n' +
  '  tone->start();\n' +
  '  dom::console()->log(audio->sampleRate(), tone->frequency()->value());\n' +
  '  dom::RTCPeerConnection *peer = new dom::RTCPeerConnection();\n' +
  '  dom::RTCDataChannel *chat = peer->createDataChannel("chat");\n' +
  '  chat->setOnMessage([](dom::MessageEvent *e) { dom::console()->log(e->data().toString()); });\n' +
  '  js::Object constraints;\n' +
  '  constraints.set("audio", true);\n' +
  '  dom::window()->navigator()->mediaDevices()->getUserMedia(constraints).done([](dom::MediaStream *stream) {\n' +
  '    dom::console()->log((int)stream->getTracks().size(), stream->getTracks()[0]->kind());\n' +
  '  });\n' +
  '  return 0;\n' +
  '}\n';

test('<dom>: WebAudio, WebRTC and media capture (D-147)', function () {
  var logs = [];
  var channel = {};
  var wired;
  var destination = {};
  support.run(MEDIA, { target: 'es6' }, {
    AudioContext: function () {
      this.sampleRate = 48000;
      this.destination = destination;
      this.createOscillator = function () {
        return { frequency: { value: 0 }, connect: function (to) { wired = to; }, start: function () {} };
      };
    },
    RTCPeerConnection: function () { this.createDataChannel = function () { return channel; }; },
    window: { navigator: { mediaDevices: { getUserMedia: function () {
      return Sync.resolve({ getTracks: function () { return [{ kind: 'audio' }]; } });
    } } } },
    console: { log: function () { logs.push(Array.prototype.join.call(arguments, ' ')); } } });
  channel.onmessage({ data: 'hi' });
  assert.strictEqual(wired, destination);
  assert.deepEqual(logs, ['48000 440', '1 audio', 'hi']);
});

test('<dom>: a modern API is a compile error with --target es5 (D-161)', function () {
  [
    'dom::window()->fetch("/data");',
    'dom::URL *url = new dom::URL("http://h/");',
    'dom::document()->getElementById("x")->closest("p");',
    'dom::WebGLRenderingContext *gl = nullptr;'
  ].forEach(function (statement) {
    var text = '#include <dom>\nint main() { ' + statement + ' }\n';
    assert.ok(!support.build(text, { target: 'es5' }).success, statement);
    assert.ok(support.build(text, { target: 'es6' }).success, statement);
  });
});
