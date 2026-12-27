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
      $def(this, '$1deo41', $nil);
    }
    static __raw(x) {
      return x.$1deo41;
    }
    static __from(x) {
      let r = new js.Value().$init$void();
      r.$1deo41 = x;
      return new js.Value().$move(r);
    }
    __toJs() {
      return this.$1deo41;
    }
    static __fromJs(x) {
      return js.Value.__from(x);
    }
    $init$void() {
      this.$1deo41 = (function () {
        return undefined;
      }).call(this);
      return this;
    }
    $init$bool(b) {
      this.$1deo41 = (function ($0) {
        return !!$0;
      }).call(this, b);
      return this;
    }
    $init$int(n) {
      this.$1deo41 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$uint(n) {
      this.$1deo41 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$double(n) {
      this.$1deo41 = (function ($0) {
        return $0;
      }).call(this, n);
      return this;
    }
    $init$const_char_ptr(s) {
      this.$1deo41 = (function ($0) {
        return $0;
      }).call(this, $jsStr(s));
      return this;
    }
    $init$const_std_basic_string_char_ref(s) {
      this.$1deo41 = (function ($0) {
        return $0;
      }).call(this, $jsStr(s.c_str()));
      return this;
    }
    static null$() {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function () {
        return null;
      }).call(this);
      return new js.Value().$move(r);
    }
    static object() {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function () {
        return {};
      }).call(this);
      return new js.Value().$move(r);
    }
    static array() {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function () {
        return [];
      }).call(this);
      return new js.Value().$move(r);
    }
    static global(name) {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function ($0) {
        return (function () { var g = typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : (typeof global !== 'undefined' ? global : this)); return g[$0]; })();
      }).call(this, $jsStr(name));
      return new js.Value().$move(r);
    }
    static require$(name) {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function ($0) {
        return require($0);
      }).call(this, $jsStr(name));
      return new js.Value().$move(r);
    }
    get(name) {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function ($0, $1) {
        return $0[$1];
      }).call(this, this.$1deo41, $jsStr(name));
      return new js.Value().$move(r);
    }
    set$const_char_ptr$const_js_Value_ref(name, x) {
      (function ($0, $1, $2) {
        $0[$1] = $2;
      }).call(this, this.$1deo41, $jsStr(name), x.$1deo41);
    }
    operator_index(i) {
      let r = new js.Value().$init$void();
      r.$1deo41 = (function ($0, $1) {
        return $0[$1];
      }).call(this, this.$1deo41, i);
      return new js.Value().$move(r);
    }
    __item(i) {
      return this.operator_index(i);
    }
    set$int$const_js_Value_ref(i, x) {
      (function ($0, $1, $2) {
        $0[$1] = $2;
      }).call(this, this.$1deo41, i, x.$1deo41);
    }
    push(x) {
      (function ($0, $1) {
        $0.push($1);
      }).call(this, this.$1deo41, x.$1deo41);
    }
    length$() {
      return (function ($0) {
        return $0.length | 0;
      }).call(this, this.$1deo41) | 0;
    }
    type() {
      return new std.basic_string$$char().$init$const_char_ptr($cstr((function ($0) {
        return typeof $0;
      }).call(this, this.$1deo41)));
    }
    isUndefined() {
      return !!(function ($0) {
        return $0 === undefined;
      }).call(this, this.$1deo41);
    }
    isNull() {
      return !!(function ($0) {
        return $0 === null;
      }).call(this, this.$1deo41);
    }
    isNumber() {
      return !!(function ($0) {
        return typeof $0 === 'number';
      }).call(this, this.$1deo41);
    }
    isString() {
      return !!(function ($0) {
        return typeof $0 === 'string';
      }).call(this, this.$1deo41);
    }
    isFunction() {
      return !!(function ($0) {
        return typeof $0 === 'function';
      }).call(this, this.$1deo41);
    }
    isArray() {
      return !!(function ($0) {
        return Array.isArray($0);
      }).call(this, this.$1deo41);
    }
    has(name) {
      return !!(function ($0, $1) {
        return $1 in Object($0);
      }).call(this, this.$1deo41, $jsStr(name));
    }
    toBool() {
      return !!(function ($0) {
        return !!$0;
      }).call(this, this.$1deo41);
    }
    toInt() {
      return (function ($0) {
        return $0 | 0;
      }).call(this, this.$1deo41) | 0;
    }
    toDouble() {
      return (function ($0) {
        return +$0;
      }).call(this, this.$1deo41);
    }
    toString$() {
      return new std.basic_string$$char().$init$const_char_ptr($cstr((function ($0) {
        return String($0);
      }).call(this, this.$1deo41)));
    }
    equals(o) {
      return !!(function ($0, $1) {
        return $0 === $1;
      }).call(this, this.$1deo41, o.$1deo41);
    }
    call$$js_Object(name, a) {
      let args = js.Value.array();
      js.__fill$$js_Object$void_ptr$const_js_Object_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1deo41, $jsStr(name), args.$1deo41));
    }
    $init$const_js_Reference_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    $init$const_dom_CanvasGradient_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    $init$const_dom_CanvasPattern_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    operator_call$$dom_Event_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1deo41, args.$1deo41));
    }
    call$$const_char_ptr(name, a) {
      let args = js.Value.array();
      js.__fill$$const_char_ptr$void_ptr$const_char_ptr_const_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1deo41, $jsStr(name), args.$1deo41));
    }
    operator_call$$none() {
      let args = js.Value.array();
      js.__fill$void_ptr(args.$1deo41);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1deo41, args.$1deo41));
    }
    operator_call$$dom_MessageEvent_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_MessageEvent_ptr$void_ptr$dom_MessageEvent_ptr_const_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1deo41, args.$1deo41));
    }
    operator_call$$dom_IDBVersionChangeEvent_ptr(a) {
      let args = js.Value.array();
      js.__fill$$dom_IDBVersionChangeEvent_ptr$void_ptr$dom_IDBVersionChangeEvent_ptr_const_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1) {
        return $0.apply(null, $1);
      }).call(this, this.$1deo41, args.$1deo41));
    }
    call$$js_Function_js_Value_dom_Response(name, a) {
      let args = js.Value.array();
      js.__fill$$js_Function_js_Value_dom_Response$void_ptr$const_js_Function_js_Value_dom_Response_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1deo41, $jsStr(name), args.$1deo41));
    }
    call$$js_Function_void_js_Value(name, a) {
      let args = js.Value.array();
      js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref(args.$1deo41, a);
      return js.Value.__from((function ($0, $1, $2) {
        return $0[$1].apply($0, $2);
      }).call(this, this.$1deo41, $jsStr(name), args.$1deo41));
    }
    $init$const_dom_Event_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    $init$const_dom_MessageEvent_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    $init$const_dom_IDBVersionChangeEvent_ptr(object) {
      this.$1deo41 = object.a;
      return this;
    }
    $move(o) {
      this.$1deo41 = o.$1deo41;
      return this;
    }
    $copy(o) {
      this.$1deo41 = o.$1deo41;
      return this;
    }
    $moveAssign(o) {
      this.$1deo41 = o.$1deo41;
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
      $def(this, '$17pafc', $nil);
    }
    $init$void() {
      this.$17pafc = (function ($0) {
        $0 = '';
        return $0;
      }).call(this, void 0);
      return this;
    }
    $init$const_std_basic_string_char_ref(s) {
      this.$17pafc = (function ($0, $1) {
        $0 = $1;
        return $0;
      }).call(this, void 0, s.$17pafc);
      return this;
    }
    $init$const_char_ptr(s) {
      this.$17pafc = (function ($0, $1) {
        $0 = $1 === null ? '' : $1;
        return $0;
      }).call(this, void 0, $jsStr(s));
      return this;
    }
    $dtor() {}
    operator_assign$const_std_basic_string_char_ref(s) {
      this.$17pafc = (function ($0, $1) {
        $0 = $1;
        return $0;
      }).call(this, void 0, s.$17pafc);
      return this;
    }
    size() {
      return (function ($0) {
        return $0.length;
      }).call(this, this.$17pafc) >>> 0;
    }
    c_str() {
      let v = $nil;
      v = (function ($0, $1) {
        $0 = new $Ptr($1, 0);
        return $0;
      }).call(this, void 0, this.$17pafc);
      return v;
    }
    __toJs() {
      return this.$17pafc;
    }
    __setjs(v) {
      this.$17pafc = v;
    }
    static __fromJs(v) {
      let r = new std.basic_string$$char().$init$void();
      try {
        r.$17pafc = (function ($0, $1) {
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
      $def(this, '$1xzlhj', $nil);
    }
    $dtor() {}
  };
  js.__Conv$$js_Value = class __Conv$$js_Value {
    constructor() {}
    static from(v) {
      return new js.Value().$copy(v);
    }
  };
  std.function$$fn_void_of_js_Value = class function$$fn_void_of_js_Value {
    constructor() {
      $def(this, '$19382z', $nil);
    }
    $dtor() {
      $del(this.$19382z);
    }
    operator_call(a) {
      return this.$19382z.get().call$(new js.Value().$move(a));
    }
    $init$lambda1(f) {
      this.$19382z = new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(f));
      return this;
    }
  };
  std.function$$fn_void_of_js_Value.Base = class Base {
    constructor() {}
    $dtor() {}
    $init() {
      return this;
    }
  };
  js.Function$$fn_void_of_js_Value = class Function$$fn_void_of_js_Value {
    constructor() {
      $def(this, '$19201d', 0);
      $def(this, '$1f4sbi', null);
    }
    operator_js_Value() {
      return new js.Value().$copy(this.$1f4sbi);
    }
    $init$lambda1(fn) {
      this.$1f4sbi = new js.Value().$init$void();
      let keep = new $Ptr(new std.function$$fn_void_of_js_Value().$init$lambda1(fn));
      this.$1f4sbi.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
        return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
      }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_js_Value.$1gahvr)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
      return this;
    }
  };
  js.Promise$$js_Value = class Promise$$js_Value extends js.Value {
    constructor() {
      super();
    }
    $init$const_js_Value_ref(v) {
      js.Value.prototype.$copy.call(this, v);
      return this;
    }
    static __fromJs$$Promise$$js_Value(x) {
      return new js.Promise$$js_Value().$init$const_js_Value_ref(js.Value.__from(x));
    }
    done(f) {
      return new js.Promise$$js_Value().$init$const_js_Value_ref(this.call$$js_Function_void_js_Value(new $Ptr('then', 0), f));
    }
  };
  std.function$$fn_js_Value_of_dom_Response_ptr = class function$$fn_js_Value_of_dom_Response_ptr {
    constructor() {
      $def(this, '$1ly57m', $nil);
    }
    $dtor() {
      $del(this.$1ly57m);
    }
    operator_call(a) {
      return this.$1ly57m.get().call$(a);
    }
    $init$lambda2(f) {
      this.$1ly57m = new $Ptr(new std.function$$fn_js_Value_of_dom_Response_ptr.Holder$$lambda2().$init(f));
      return this;
    }
  };
  std.function$$fn_js_Value_of_dom_Response_ptr.Base = class Base {
    constructor() {}
    $dtor() {}
    $init() {
      return this;
    }
  };
  js.Function$$fn_js_Value_of_dom_Response_ptr = class Function$$fn_js_Value_of_dom_Response_ptr {
    constructor() {
      $def(this, '$1d77v0', 0);
      $def(this, '$1dtoqe', null);
    }
    operator_js_Value() {
      return new js.Value().$copy(this.$1dtoqe);
    }
    $init$lambda2(fn) {
      this.$1dtoqe = new js.Value().$init$void();
      let keep = new $Ptr(new std.function$$fn_js_Value_of_dom_Response_ptr().$init$lambda2(fn));
      this.$1dtoqe.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
        return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
      }).call(this, $jsFn(new $Ptr(js.Function$$fn_js_Value_of_dom_Response_ptr.$1qe8rj)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
      return this;
    }
  };
  js.Promise$$dom_Response_ptr = class Promise$$dom_Response_ptr extends js.Value {
    constructor() {
      super();
    }
    $init$const_js_Value_ref(v) {
      js.Value.prototype.$copy.call(this, v);
      return this;
    }
    static __fromJs$$Promise$$dom_Response_ptr(x) {
      return new js.Promise$$dom_Response_ptr().$init$const_js_Value_ref(js.Value.__from(x));
    }
    then(f) {
      return new js.Promise$$js_Value().$init$const_js_Value_ref(this.call$$js_Function_js_Value_dom_Response(new $Ptr('then', 0), f));
    }
  };
  js.Promise$$std_basic_string_char = class Promise$$std_basic_string_char extends js.Value {
    constructor() {
      super();
    }
    $init$const_js_Value_ref(v) {
      js.Value.prototype.$copy.call(this, v);
      return this;
    }
    static __fromJs$$Promise$$std_basic_string_char(x) {
      return new js.Promise$$std_basic_string_char().$init$const_js_Value_ref(js.Value.__from(x));
    }
  };
  std.function$$fn_js_Value_of_dom_Response_ptr.Holder$$lambda2 = class Holder$$lambda2 extends std.function$$fn_js_Value_of_dom_Response_ptr.Base {
    constructor() {
      super();
      this.f = null;
    }
    $init(x) {
      std.function$$fn_js_Value_of_dom_Response_ptr.Base.prototype.$init.call(this);
      this.f = x;
      return this;
    }
    call$(a) {
      return new js.Value().$move(this.f(a));
    }
    clone() {
      return new $Ptr(new std.function$$fn_js_Value_of_dom_Response_ptr.Holder$$lambda2().$init(this.f));
    }
  };
  std.function$$fn_void_of_js_Value.Holder$$lambda1 = class Holder$$lambda1 extends std.function$$fn_void_of_js_Value.Base {
    constructor() {
      super();
      this.f = null;
    }
    $init(x) {
      std.function$$fn_void_of_js_Value.Base.prototype.$init.call(this);
      this.f = x;
      return this;
    }
    call$(a) {
      return this.f(new js.Value().$move(a));
    }
    clone() {
      return new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(this.f));
    }
  };
  js.__Conv$$dom_Response_ptr = class __Conv$$dom_Response_ptr {
    constructor() {}
    static from(v) {
      return $ref(v.__toJs());
    }
  };
  $def(js.Function$$fn_void_of_js_Value, '$1gahvr', function (k, args) {
    return js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr(k, args);
  });
  $def(js.Function$$fn_js_Value_of_dom_Response_ptr, '$1qe8rj', function (k, args) {
    return js.__run$$js_Value$dom_Response_ptr$std_function_js_Value_dom_Response_ref$void_ptr(k, args);
  });
  js.__fill$void_ptr = function ($unnamed) {};
  function $js_URL_pathname() {
    return std.basic_string$$char.__fromJs(this.pathname);
  }
  function $js_Node_textContent() {
    return std.basic_string$$char.__fromJs(this.textContent);
  }
  function $js_Node_setTextContent(v) {
    var $t1;
    this.textContent = ($t1 = new std.basic_string$$char().$init$const_char_ptr(v)).__toJs(), $t1.$dtor();
  }
  function $js_Element_classList() {
    return $ref(this.classList);
  }
  dom.window$ = function () {
    return $ref(window);
  };
  dom.document$ = function () {
    return $ref(document);
  };
  dom.console$ = function () {
    return $ref(console);
  };
  function $js_URL_searchParams() {
    return $ref(this.searchParams);
  }
  function main() {
    var $t1, $t2;
    let status = $ref(dom.document$().a.getElementById($jsStr(new $Ptr('status', 0))));
    $js_Element_classList.call(status.a).a.add($jsStr(new $Ptr('loading', 0)));
    let url = $ref(new URL($jsStr(new $Ptr('https://example.com/Message.txt?lang=en', 0))));
    dom.console$().a.log(($t1 = $js_URL_pathname.call(url.a)).__toJs(), ($t2 = std.basic_string$$char.__fromJs($js_URL_searchParams.call(url.a).a.get($jsStr(new $Ptr('lang', 0))))).__toJs()), $t2.$dtor(), $t1.$dtor();
    js.Promise$$dom_Response_ptr.__fromJs$$Promise$$dom_Response_ptr(dom.window$().a.fetch($jsStr(new $Ptr('Message.txt', 0)))).then(new js.Function$$fn_js_Value_of_dom_Response_ptr().$init$lambda2((response) => {
      return js.Promise$$std_basic_string_char.__fromJs$$Promise$$std_basic_string_char(response.a.text());
    })).done(new js.Function$$fn_void_of_js_Value().$init$lambda1(((status) => {
      return (text) => {
        var $t3, $t4;
        $js_Node_setTextContent.call(status.a, ($t3 = text.toString$()).c_str()), $t3.$dtor();
        $js_Element_classList.call(status.a).a.remove($jsStr(new $Ptr('loading', 0)));
        dom.console$().a.log('shown:', ($t4 = $js_Node_textContent.call(status.a)).__toJs()), $t4.$dtor();
      };
    })(status)));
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
  js.__fill$$js_Function_js_Value_dom_Response$void_ptr$const_js_Function_js_Value_dom_Response_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$move(x.operator_js_Value())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$js_Value$dom_Response_ptr$std_function_js_Value_dom_Response_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$dom_Response_ptr(a, 0));
  };
  js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$move(x.operator_js_Value())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$js_Value(a, 0));
  };
  js.__arg$$dom_Response_ptr = function (args, i) {
    return js.__Conv$$dom_Response_ptr.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  js.__arg$$js_Value = function (args, i) {
    return js.__Conv$$js_Value.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  var $s6$s = [1 >>> 0];
  function $startup($main) {
    std.placeholders._1 = new std.__Placeholder$$1().$init();
    std.placeholders._2 = new std.__Placeholder$$2().$init();
    std.placeholders._3 = new std.__Placeholder$$3().$init();
    std.placeholders._4 = new std.__Placeholder$$4().$init();
    std.placeholders._5 = new std.__Placeholder$$5().$init();
    std.placeholders._6 = new std.__Placeholder$$6().$init();
    std.basic_string$$char.npos = (-1 | 0) >>> 0;
    std.basic_string$$wchar_t.npos = (-1 | 0) >>> 0;
    return $main;
  }
  $startup(main)();
})();
