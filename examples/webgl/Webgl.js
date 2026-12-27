(function () {
  'use strict';
  function $Ptr(a, i) {
    this.a = a;
    this.i = i;
  }
  $Ptr.prototype.get = function () {
    var a = this.a;
    var v;
    if (a === null) {
      return 0;
    }
    if (this.i === undefined) {
      return a;
    }
    if (typeof a === 'string') {
      return this.i >= 0 && this.i < a.length ? a.charCodeAt(this.i) : 0;
    }
    if (a.__cget) {
      return a.__cget(this.i);
    }
    v = a[this.i];
    return v === undefined ? 0 : v;
  };
  $Ptr.prototype.set = function (v) {
    if (this.a !== null && this.i !== undefined && typeof this.a !== 'string') {
      if (this.a.__cset) {
        this.a.__cset(this.i, v);
      } else {
        this.a[this.i] = v;
      }
    }
    return v;
  };
  $Ptr.prototype.at = function (n) {
    var v;
    if (this.a === null || this.i === undefined) {
      return n === 0 ? this.get() : 0;
    }
    if (typeof this.a === 'string') {
      return this.i + n >= 0 && this.i + n < this.a.length ? this.a.charCodeAt(this.i + n) : 0;
    }
    if (this.a.__cget) {
      return this.a.__cget(this.i + n);
    }
    v = this.a[this.i + n];
    return v === undefined ? 0 : v;
  };
  $Ptr.prototype.put = function (n, v) {
    if (this.a !== null && this.i !== undefined && typeof this.a !== 'string') {
      if (this.a.__cset) {
        this.a.__cset(this.i + n, v);
      } else {
        this.a[this.i + n] = v;
      }
    }
    return v;
  };
  $Ptr.prototype.add = function (n) {
    if (n === 0 || this.a === null) {
      return this;
    }
    return this.i === undefined ? $nil : new $Ptr(this.a, this.i + n);
  };
  $Ptr.prototype.diff = function (q) {
    if (this.a === q.a) {
      return this.i === undefined || q.i === undefined ? 0 : this.i - q.i;
    }
    if (this.eq(q)) {
      return 0;
    }
    if (typeof this.a === 'string' && typeof q.a === 'string') {
      return this.a < q.a ? -1 : 1;
    }
    return $Ptr.order(this.a) - $Ptr.order(q.a);
  };
  $Ptr.order = function (a) {
    if (a === null || typeof a !== 'object' && typeof a !== 'function') {
      return 0;
    }
    if (!Object.prototype.hasOwnProperty.call(a, '$order') && Object.isExtensible(a)) {
      Object.defineProperty(a, '$order', { value: ($Ptr.count = ($Ptr.count || 0) + 1) });
    }
    return a.$order || 0;
  };
  $Ptr.prototype.address = function () {
    return this.a === null ? 0 : (typeof this.a === 'string' ? 1 : $Ptr.order(this.a)) * 65536 + (this.i || 0);
  };
  $Ptr.prototype.eq = function (q) {
    if (this === q) {
      return true;
    }
    if (this.a === null || q.a === null) {
      return this.a === q.a;
    }
    if (this.a === q.a && this.i === q.i) {
      return true;
    }
    return (this.i === undefined || q.i === undefined) && this.get() === q.get();
  };
  var $nil = new $Ptr(null, undefined);
  function $cstr(s) {
    return typeof s === 'string' ? new $Ptr(s, 0) : $nil;
  }
  function $def(object, name, value) {
    Object.defineProperty(object, name, { value: value, writable: true, configurable: true });
  }
  function $del(p) {
    if (p.a !== null) {
      p.get().$dtor();
    }
  }
  function $endCatch(e) {
    if (e && e.k && e.v && e.v.$dtor) {
      e.v.$dtor();
    }
  }
  function $jsFn(p) {
    return p.a === null ? null : p.get();
  }
  function $jsStr(p) {
    var a = p.a;
    var s = '';
    var i;
    if (a === null) {
      return null;
    }
    if (typeof a === 'string') {
      return a.slice(p.i);
    }
    for (i = p.i; a[i]; i++) {
      s += String.fromCharCode(a[i]);
    }
    return s;
  }
  function $ref(o) {
    return o === null || o === undefined ? $nil : new $Ptr(o);
  }
  var std = {};
  std.placeholders = {};
  var js = {};
  var dom = {};
  js.Value = class Value {
    constructor() {
      $def(this, '$1kkn43', $nil);
    }
    static __raw(x) {
      return x.$1kkn43;
    }
    static __from(x) {
      let r = new js.Value().$init$void();
      r.$1kkn43 = x;
      return new js.Value().$move(r);
    }
    __toJs() {
      return this.$1kkn43;
    }
    static __fromJs(x) {
      return js.Value.__from(x);
    }
    $init$void() {
      this.$1kkn43 = (function () {
        return undefined;
      }).call(this);
      return this;
    }
    $init$bool(b) {
      this.$1kkn43 = (function ($0) {
        return !!$0;
      }).call(this, b);
      return this;
    }
    $init$int(n) {
      this.$1kkn43 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$uint(n) {
      this.$1kkn43 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$double(n) {
      this.$1kkn43 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$const_char_ptr(s) {
      this.$1kkn43 = (function ($0) {
        return $0;
      }).call(this, $jsStr(s));
      return this;
    }
    $init$const_std_basic_string_char_ref(s) {
      this.$1kkn43 = (function ($0) {
        return $0;
      }).call(this, $jsStr(s.c_str()));
      return this;
    }
    static null$() {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function () {
        return null;
      }).call(this);
      return new js.Value().$move(r);
    }
    static object() {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function () {
        return {};
      }).call(this);
      return new js.Value().$move(r);
    }
    static array() {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function () {
        return [];
      }).call(this);
      return new js.Value().$move(r);
    }
    static global(name) {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function ($0) {
        return (function () { var g = typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : (typeof global !== 'undefined' ? global : this)); return g[$0]; })();
      }).call(this, $jsStr(name));
      return new js.Value().$move(r);
    }
    static require$(name) {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function ($0) {
        return require($0);
      }).call(this, $jsStr(name));
      return new js.Value().$move(r);
    }
    get(name) {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function ($0, $1) {
        return $0[$1];
      }).call(this, this.$1kkn43, $jsStr(name));
      return new js.Value().$move(r);
    }
    set$const_char_ptr$const_js_Value_ref(name, x) {
      (function ($0, $1, $2) {
        $0[$1] = $2;
      }).call(this, this.$1kkn43, $jsStr(name), x.$1kkn43);
    }
    operator_index(i) {
      let r = new js.Value().$init$void();
      r.$1kkn43 = (function ($0, $1) {
        return $0[$1];
      }).call(this, this.$1kkn43, i);
      return new js.Value().$move(r);
    }
    __item(i) {
      return this.operator_index(i);
    }
    set$int$const_js_Value_ref(i, x) {
      (function ($0, $1, $2) {
        $0[$1] = $2;
      }).call(this, this.$1kkn43, i, x.$1kkn43);
    }
    push(x) {
      (function ($0, $1) {
        $0.push($1);
      }).call(this, this.$1kkn43, x.$1kkn43);
    }
    length$() {
      return (function ($0) {
        return $0.length | 0;
      }).call(this, this.$1kkn43) | 0;
    }
    type() {
      return new std.basic_string$$char().$init$const_char_ptr($cstr((function ($0) {
        return typeof $0;
      }).call(this, this.$1kkn43)));
    }
    isUndefined() {
      return !!(function ($0) {
        return $0 === undefined;
      }).call(this, this.$1kkn43);
    }
    isNull() {
      return !!(function ($0) {
        return $0 === null;
      }).call(this, this.$1kkn43);
    }
    isNumber() {
      return !!(function ($0) {
        return typeof $0 === 'number';
      }).call(this, this.$1kkn43);
    }
    isString() {
      return !!(function ($0) {
        return typeof $0 === 'string';
      }).call(this, this.$1kkn43);
    }
    isFunction() {
      return !!(function ($0) {
        return typeof $0 === 'function';
      }).call(this, this.$1kkn43);
    }
    isArray() {
      return !!(function ($0) {
        return Array.isArray($0);
      }).call(this, this.$1kkn43);
    }
    has(name) {
      return !!(function ($0, $1) {
        return $1 in Object($0);
      }).call(this, this.$1kkn43, $jsStr(name));
    }
    toBool() {
      return !!(function ($0) {
        return !!$0;
      }).call(this, this.$1kkn43);
    }
    toInt() {
      return (function ($0) {
        return $0 | 0;
      }).call(this, this.$1kkn43) | 0;
    }
    toDouble() {
      return (function ($0) {
        return +$0;
      }).call(this, this.$1kkn43);
    }
    toString$() {
      return new std.basic_string$$char().$init$const_char_ptr($cstr((function ($0) {
        return String($0);
      }).call(this, this.$1kkn43)));
    }
    equals(o) {
      return !!(function ($0, $1) {
        return $0 === $1;
      }).call(this, this.$1kkn43, o.$1kkn43);
    }
    call$$js_Object(name, a) {
      let args = js.Value.array();
      js.__fill$$js_Object$void_ptr$const_js_Object_ref(args.$1kkn43, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1kkn43, $jsStr(name), args.$1kkn43));
    }
    $init$const_js_Reference_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $init$const_dom_CanvasGradient_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $init$const_dom_CanvasPattern_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $init$const_dom_Float32Array_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    operator_call$$dom_Event_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref(args.$1kkn43, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1kkn43, args.$1kkn43));
    }
    call$$const_char_ptr(name, a) {
      let args = js.Value.array();
      js.__fill$$const_char_ptr$void_ptr$const_char_ptr_const_ref(args.$1kkn43, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1kkn43, $jsStr(name), args.$1kkn43));
    }
    operator_call$$none() {
      let args = js.Value.array();
      js.__fill$void_ptr(args.$1kkn43);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1kkn43, args.$1kkn43));
    }
    operator_call$$dom_MessageEvent_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_MessageEvent_ptr$void_ptr$dom_MessageEvent_ptr_const_ref(args.$1kkn43, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1kkn43, args.$1kkn43));
    }
    operator_call$$dom_IDBVersionChangeEvent_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_IDBVersionChangeEvent_ptr$void_ptr$dom_IDBVersionChangeEvent_ptr_const_ref(args.$1kkn43, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1kkn43, args.$1kkn43));
    }
    $init$const_dom_Event_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $init$const_dom_MessageEvent_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $init$const_dom_IDBVersionChangeEvent_ptr(object) {
      this.$1kkn43 = object.a;
      return this;
    }
    $move(o) {
      this.$1kkn43 = o.$1kkn43;
      return this;
    }
    $copy(o) {
      this.$1kkn43 = o.$1kkn43;
      return this;
    }
    $moveAssign(o) {
      this.$1kkn43 = o.$1kkn43;
      return this;
    }
  };
  std.__Placeholder$$1 = class __Placeholder$$1 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.__Placeholder$$2 = class __Placeholder$$2 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.__Placeholder$$3 = class __Placeholder$$3 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.__Placeholder$$4 = class __Placeholder$$4 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.__Placeholder$$5 = class __Placeholder$$5 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.__Placeholder$$6 = class __Placeholder$$6 {
    constructor() {}
    $init() {
      return this;
    }
  };
  std.basic_string$$char = class basic_string$$char {
    constructor() {
      $def(this, '$1frw0v', $nil);
    }
    $init$void() {
      this.$1frw0v = (function ($0) {
        $0 = '';
        return $0;
      }).call(this, void 0);
      return this;
    }
    $init$const_std_basic_string_char_ref(s) {
      this.$1frw0v = (function ($0, $1) {
        $0 = $1;
        return $0;
      }).call(this, void 0, s.$1frw0v);
      return this;
    }
    $init$const_char_ptr(s) {
      this.$1frw0v = (function ($0, $1) {
        $0 = $1 === null ? '' : $1;
        return $0;
      }).call(this, void 0, $jsStr(s));
      return this;
    }
    $dtor() {}
    operator_assign$const_std_basic_string_char_ref(s) {
      this.$1frw0v = (function ($0, $1) {
        $0 = $1;
        return $0;
      }).call(this, void 0, s.$1frw0v);
      return this;
    }
    size() {
      return (function ($0) {
        return $0.length;
      }).call(this, this.$1frw0v) >>> 0;
    }
    c_str() {
      let v = $nil;
      v = (function ($0, $1) {
        $0 = new $Ptr($1, 0);
        return $0;
      }).call(this, void 0, this.$1frw0v);
      return v;
    }
    __toJs() {
      return this.$1frw0v;
    }
    __setjs(v) {
      this.$1frw0v = v;
    }
    static __fromJs(v) {
      let r = new std.basic_string$$char().$init$void();
      try {
        r.$1frw0v = (function ($0, $1) {
          $0 = $1 === null || $1 === undefined ? '' : String($1);
          return $0;
        }).call(this, void 0, v);
        return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
      } finally {
        r.$dtor();
      }
    }
  };
  std.basic_string$$wchar_t = class basic_string$$wchar_t {
    constructor() {
      $def(this, '$1o0mxn', $nil);
    }
    $dtor() {}
  };
  js.__Conv$$double = class __Conv$$double {
    constructor() {}
    static from(v) {
      return v.toDouble();
    }
  };
  std.function$$fn_void_of_double = class function$$fn_void_of_double {
    constructor() {
      $def(this, '$1n9kh2', $nil);
    }
    $dtor() {
      $del(this.$1n9kh2);
    }
    operator_call(a) {
      return this.$1n9kh2.get().call$(a);
    }
    $init$fn_void_of_double_ptr(f) {
      f = [f];
      this.$1n9kh2 = new $Ptr(new std.function$$fn_void_of_double.Holder$$fn_void_of_double_ptr().$init(new $Ptr(f, 0)));
      return this;
    }
  };
  std.function$$fn_void_of_double.Base = class Base {
    constructor() {}
    $dtor() {}
    $init() {
      return this;
    }
  };
  js.Function$$fn_void_of_double = class Function$$fn_void_of_double {
    constructor() {
      $def(this, '$1489za', 0);
      $def(this, '$1uiyz5', null);
    }
    __toJs() {
      return js.Value.__raw(this.$1uiyz5);
    }
    $init$fn_void_of_double_ptr(fn) {
      this.$1uiyz5 = new js.Value().$init$void();
      let keep = new $Ptr(new std.function$$fn_void_of_double().$init$fn_void_of_double_ptr(fn));
      this.$1uiyz5.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
        return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
      }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_double.$17412k)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
      return this;
    }
  };
  js.Array$$double = class Array$$double extends js.Value {
    constructor() {
      super();
    }
    $init$void() {
      js.Value.prototype.$move.call(this, js.Value.array());
      return this;
    }
    $init$const_js_Value_ref(v) {
      js.Value.prototype.$copy.call(this, v);
      return this;
    }
    static __fromJs$$Array$$double(x) {
      return new js.Array$$double().$init$const_js_Value_ref(js.Value.__from(x));
    }
    pushBack(x) {
      this.push(new js.Value().$init$double(x.get()));
    }
    $copy(o) {
      js.Value.prototype.$copy.call(this, o);
      return this;
    }
  };
  std.function$$fn_void_of_double.Holder$$fn_void_of_double_ptr = class Holder$$fn_void_of_double_ptr extends std.function$$fn_void_of_double.Base {
    constructor() {
      super();
      this.f = $nil;
    }
    $init(x) {
      std.function$$fn_void_of_double.Base.prototype.$init.call(this);
      this.f = x.get();
      return this;
    }
    call$(a) {
      return this.f.get()(a);
    }
    clone() {
      return new $Ptr(new std.function$$fn_void_of_double.Holder$$fn_void_of_double_ptr().$init(new $Ptr(this, 'f')));
    }
  };
  $def(js.Function$$fn_void_of_double, '$17412k', function (k, args) {
    return js.__run$$void$double$std_function_void_double_ref$void_ptr(k, args);
  });
  js.__fill$void_ptr = function ($unnamed) {};
  dom.window$ = function () {
    return $ref(window);
  };
  dom.document$ = function () {
    return $ref(document);
  };
  dom.console$ = function () {
    return $ref(console);
  };
  function compile(type, source) {
    var $t1;
    let shader = $ref(gl.a.createShader(type));
    gl.a.shaderSource(shader.a, $jsStr(source));
    gl.a.compileShader(shader.a);
    if (!js.Value.__fromJs(gl.a.getShaderParameter(shader.a, 35713)).toBool()) {
      dom.console$().a.log(($t1 = std.basic_string$$char.__fromJs(gl.a.getShaderInfoLog(shader.a))).__toJs()), $t1.$dtor();
    }
    return shader;
  }
  function draw(milliseconds) {
    gl.a.clear(16384);
    gl.a.uniform1f(angle.a, milliseconds / 1000);
    gl.a.drawArrays(4, 0, 3);
    if ((((frames = (frames + 1) | 0) - 1) | 0) === 0) {
      dom.console$().a.log('first frame drawn');
    }
    dom.window$().a.requestAnimationFrame(new js.Function$$fn_void_of_double().$init$fn_void_of_double_ptr(new $Ptr(draw)).__toJs()) | 0;
  }
  function main() {
    let element = $ref(dom.document$().a.getElementById($jsStr(new $Ptr('scene', 0))));
    let canvas = element;
    gl = $ref(canvas.a.getContext($jsStr(new $Ptr('webgl', 0))));
    if (gl.a === null) {
      dom.console$().a.log('WebGL is not available');
      return 1;
    }
    let program = $ref(gl.a.createProgram());
    gl.a.attachShader(program.a, compile(35633, vertexSource).a);
    gl.a.attachShader(program.a, compile(35632, fragmentSource).a);
    gl.a.linkProgram(program.a);
    gl.a.useProgram(program.a);
    let corners = [0, 0.8, 1, 0, 0, -0.7, -0.4, 0, 1, 0, 0.7, -0.4, 0, 0, 1];
    let vertices = new js.Array$$double().$init$void();
    {
      let __range = corners;
      let __begin = new $Ptr(__range, 0);
      let __end = new $Ptr(__range, 0).add(15);
      for (; !__begin.eq(__end); __begin = __begin.add(1)) {
        let value = [__begin.get()];
        {
          vertices.pushBack(new $Ptr(value, 0));
        }
      }
    }
    gl.a.bindBuffer(34962, $ref(gl.a.createBuffer()).a);
    gl.a.bufferData(34962, new js.Value().$init$const_dom_Float32Array_ptr($ref(new Float32Array(vertices.__toJs()))).__toJs(), 35044);
    let position = gl.a.getAttribLocation(program.a, $jsStr(new $Ptr('position', 0))) | 0;
    gl.a.enableVertexAttribArray(position);
    gl.a.vertexAttribPointer(position, 2, 5126, false, 20, 0);
    let colour = gl.a.getAttribLocation(program.a, $jsStr(new $Ptr('colour', 0))) | 0;
    gl.a.enableVertexAttribArray(colour);
    gl.a.vertexAttribPointer(colour, 3, 5126, false, 20, 8);
    angle = $ref(gl.a.getUniformLocation(program.a, $jsStr(new $Ptr('angle', 0))));
    gl.a.clearColor(0.1, 0.1, 0.15, 1);
    dom.window$().a.requestAnimationFrame(new js.Function$$fn_void_of_double().$init$fn_void_of_double_ptr(new $Ptr(draw)).__toJs()) | 0;
  }
  js.__fill$$js_Object$void_ptr$const_js_Object_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$copy(x)));
    js.__fill$void_ptr(arr);
  };
  js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_dom_Event_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__fill$$dom_MessageEvent_ptr$void_ptr$dom_MessageEvent_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_dom_MessageEvent_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__fill$$dom_IDBVersionChangeEvent_ptr$void_ptr$dom_IDBVersionChangeEvent_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_dom_IDBVersionChangeEvent_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__fill$$const_char_ptr$void_ptr$const_char_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_char_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$double$std_function_void_double_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$double(a, 0));
  };
  js.__arg$$double = function (args, i) {
    return js.__Conv$$double.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  var $s6$s = [1 >>> 0];
  var vertexSource;
  var fragmentSource;
  var gl = $nil;
  var angle = $nil;
  var frames = 0;
  function $startup($main) {
    std.placeholders._1 = new std.__Placeholder$$1().$init();
    std.placeholders._2 = new std.__Placeholder$$2().$init();
    std.placeholders._3 = new std.__Placeholder$$3().$init();
    std.placeholders._4 = new std.__Placeholder$$4().$init();
    std.placeholders._5 = new std.__Placeholder$$5().$init();
    std.placeholders._6 = new std.__Placeholder$$6().$init();
    vertexSource = new $Ptr('attribute vec2 position;\nattribute vec3 colour;\nuniform float angle;\nvarying vec3 shade;\nvoid main() {\n  mat2 turn = mat2(cos(angle), sin(angle), -sin(angle), cos(angle));\n  gl_Position = vec4(turn * position, 0.0, 1.0);\n  shade = colour;\n}\n', 0);
    fragmentSource = new $Ptr('precision mediump float;\nvarying vec3 shade;\nvoid main() { gl_FragColor = vec4(shade, 1.0); }\n', 0);
    std.basic_string$$char.npos = (-1 | 0) >>> 0;
    std.basic_string$$wchar_t.npos = (-1 | 0) >>> 0;
    return $main;
  }
  $startup(main)();
})();
