'use strict';

var path = require('path');
var examples = require('./support/Cpp2js').examples;

/** A WebGL context that accepts every call the example makes. */
function context() {
  var gl = { getShaderParameter: function () { return true; }, getAttribLocation: function () { return 0; } };
  ['createShader', 'shaderSource', 'compileShader', 'createProgram', 'attachShader', 'linkProgram', 'useProgram',
    'createBuffer', 'bindBuffer', 'bufferData', 'enableVertexAttribArray', 'vertexAttribPointer',
    'getUniformLocation', 'clearColor', 'clear', 'uniform1f', 'drawArrays'].forEach(function (name) {
    gl[name] = function () { return {}; };
  });
  return gl;
}

var frames = [];

var button = {};

function element() {
  return { textContent: '', appendChild: function () {}, addEventListener: function (type, f) { button[type] = f; } };
}

/** A promise that is fulfilled at once, so that the page runs without waiting. */
function Now(value) {
  this.value = value;
}
Now.prototype.then = function (f) {
  var result = f(this.value);
  return result instanceof Now ? result : new Now(result);
};

var list = {};
function note() {
  var input = { value: '' };
  var stored = { note: 'buy milk' };
  var elements = { note: input, list: { appendChild: function () {} },
    save: { addEventListener: function (type, f) { list[type] = f; } } };
  list.input = input;
  return {
    window: { localStorage: {
      getItem: function (k) { return stored.hasOwnProperty(k) ? stored[k] : null; },
      setItem: function (k, v) { stored[k] = v; }
    } },
    document: { getElementById: function (id) { return elements[id]; }, createElement: function () { return {}; } }
  };
}

var HOSTS = {
  notes: {
    globals: note,
    after: function () {
      list.input.value = 'call Ada';
      list.click({});
    }
  },
  counter: {
    globals: function () {
      return { document: { body: element(), createElement: element, getElementById: element } };
    },
    after: function () {
      button.click({});
      button.click({});
    }
  },
  loading: {
    globals: function () {
      var status = { textContent: '', classList: { add: function () {}, remove: function () {} } };
      return {
        URL: URL,
        document: { getElementById: function () { return status; } },
        window: { fetch: function () { return new Now({ text: function () { return new Now('Welcome'); } }); } }
      };
    }
  },
  webgl: {
    globals: function () {
      return {
        Float32Array: Float32Array,
        window: { requestAnimationFrame: function (f) { frames.push(f); return 1; } },
        document: { getElementById: function () { return { getContext: context }; } }
      };
    },
    after: function () {
      frames.splice(0).forEach(function (f) { f(16); });
    }
  },
  greeting: {
    globals: function () {
      var elements = { name: { value: 'Ada' }, greeting: { textContent: '' } };
      return { document: { getElementById: function (id) { return elements[id]; } } };
    }
  }
};

examples(path.join(__dirname, '..', 'examples'), HOSTS);
