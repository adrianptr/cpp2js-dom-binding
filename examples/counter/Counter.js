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
  function $extends(derived, base) {
    derived.prototype = Object.create(base.prototype);
    Object.defineProperty(derived.prototype, 'constructor',
      { value: derived, writable: true, configurable: true });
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
  js.Value = function Value() {
    $def(this, '$1n5k4m', $nil);
  };
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$1wlpcr', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$1t8ch9', $nil);
  };
  js.__Conv$$void = function __Conv$$void() {};
  std.function$$fn_void_of_dom_Event_ptr = function function$$fn_void_of_dom_Event_ptr() {
    $def(this, '$1cu1ha', $nil);
  };
  std.function$$fn_void_of_dom_Event_ptr.Base = function Base() {};
  js.Function$$fn_void_of_dom_Event_ptr = function Function$$fn_void_of_dom_Event_ptr() {
    $def(this, '$176jm2', 0);
    $def(this, '$1lvabs', null);
  };
  std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1, std.function$$fn_void_of_dom_Event_ptr.Base);
  js.__Conv$$dom_Event_ptr = function __Conv$$dom_Event_ptr() {};
  js.Value.__raw = function (x) {
    return x.$1n5k4m;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$1n5k4m = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$1n5k4m;
  };
  js.Value.prototype.$init$void = function () {
    this.$1n5k4m = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$const_char_ptr = function (s) {
    this.$1n5k4m = (function ($0) {
      return $0;
    }).call(this, $jsStr(s));
    return this;
  };
  js.Value.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1n5k4m = (function ($0) {
      return $0;
    }).call(this, $jsStr(s.c_str()));
    return this;
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$1n5k4m = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$1n5k4m = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1n5k4m, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$1n5k4m, x.$1n5k4m);
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$1wlpcr = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1wlpcr = (function ($0, $1) {
      $0 = $1;
      return $0;
    }).call(this, void 0, s.$1wlpcr);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_char_ptr = function (s) {
    this.$1wlpcr = (function ($0, $1) {
      $0 = $1 === null ? '' : $1;
      return $0;
    }).call(this, void 0, $jsStr(s));
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.c_str = function () {
    var v = $nil;
    v = (function ($0, $1) {
      $0 = new $Ptr($1, 0);
      return $0;
    }).call(this, void 0, this.$1wlpcr);
    return v;
  };
  std.basic_string$$char.prototype.operator_add_assign$const_std_basic_string_char_ref = function (s) {
    this.$1wlpcr = (function ($0, $1) {
      $0 += $1;
      return $0;
    }).call(this, this.$1wlpcr, s.$1wlpcr);
    return this;
  };
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$1wlpcr;
  };
  std.basic_string$$char.prototype.__setjs = function (v) {
    this.$1wlpcr = v;
  };
  std.basic_string$$char.__fromJs = function (v) {
    var r = new std.basic_string$$char().$init$void();
    try {
      r.$1wlpcr = (function ($0, $1) {
        $0 = $1 === null || $1 === undefined ? '' : String($1);
        return $0;
      }).call(this, void 0, v);
      return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
    } finally {
      r.$dtor();
    }
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
  js.__Conv$$void.from = function ($unnamed) {};
  std.function$$fn_void_of_dom_Event_ptr.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_dom_Event_ptr.prototype.$dtor = function () {
    $del(this.$1cu1ha);
  };
  std.function$$fn_void_of_dom_Event_ptr.prototype.operator_call = function (a) {
    return this.$1cu1ha.get().call$(a);
  };
  $def(js.Function$$fn_void_of_dom_Event_ptr, '$1egwtg', function (k, args) {
    return js.__run$$void$dom_Event_ptr$std_function_void_dom_Event_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_dom_Event_ptr.prototype.operator_call = function (a) {
    a = [a];
    var args = js.Value.array();
    js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref(js.Value.__raw(args), new $Ptr(a, 0));
    return js.__Conv$$void.from(js.Value.__from((function ($0, $1) {
      return $0.apply(null, $1);
    }).call(this, js.Value.__raw(this.$1lvabs), js.Value.__raw(args))));
  };
  js.Function$$fn_void_of_dom_Event_ptr.prototype.__toJs = function () {
    return js.Value.__raw(this.$1lvabs);
  };
  js.Function$$fn_void_of_dom_Event_ptr.prototype.$init$lambda1 = function (fn) {
    this.$1lvabs = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_dom_Event_ptr().$init$lambda1(fn));
    this.$1lvabs.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_dom_Event_ptr.$1egwtg)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1.prototype.$init = function (x) {
    std.function$$fn_void_of_dom_Event_ptr.Base.prototype.$init.call(this);
    this.f = x;
    return this;
  };
  std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1.prototype.call$ = function (a) {
    return this.f(a);
  };
  std.function$$fn_void_of_dom_Event_ptr.prototype.$init$lambda1 = function (f) {
    this.$1cu1ha = new $Ptr(new std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1().$init(f));
    return this;
  };
  js.Value.prototype.$init$const_dom_Event_ptr = function (object) {
    this.$1n5k4m = object.a;
    return this;
  };
  js.__Conv$$dom_Event_ptr.from = function (v) {
    return $ref(v.__toJs());
  };
  std.__Placeholder$$1.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$2.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$3.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$4.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$5.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$6.prototype.$init = function () {
    return this;
  };
  js.Value.prototype.$move = function (o) {
    this.$1n5k4m = o.$1n5k4m;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$1n5k4m = o.$1n5k4m;
    return this;
  };
  std.function$$fn_void_of_dom_Event_ptr.Base.prototype.$init = function () {
    return this;
  };
  std.__fromNative = function (v) {
    var r = new std.basic_string$$char().$init$void();
    try {
      r.__setjs(v);
      return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
    } finally {
      r.$dtor();
    }
  };
  std.to_string$int = function (v) {
    var r = $nil;
    r = (function ($0, $1) {
      $0 = String($1);
      return $0;
    }).call(this, void 0, v);
    return std.__fromNative(r);
  };
  js.__fill$void_ptr = function ($unnamed) {};
  function $js_Node_textContent() {
    return std.basic_string$$char.__fromJs(this.textContent);
  }
  function $js_Node_setTextContent(v) {
    var $t1;
    this.textContent = ($t1 = new std.basic_string$$char().$init$const_char_ptr(v)).__toJs(), $t1.$dtor();
  }
  function $js_Document_body() {
    return $ref(this.body);
  }
  dom.document$ = function () {
    return $ref(document);
  };
  dom.console$ = function () {
    return $ref(console);
  };
  function main() {
    var $t1;
    var document$ = dom.document$();
    var button = $ref(document$.a.getElementById($jsStr(new $Ptr('add', 0))));
    var label = $ref(document$.a.createElement($jsStr(new $Ptr('p', 0))));
    $js_Node_setTextContent.call(label.a, new $Ptr('no clicks yet', 0));
    $ref($js_Document_body.call(document$.a).a.appendChild(label.a));
    button.a.addEventListener($jsStr(new $Ptr('click', 0)), new js.Function$$fn_void_of_dom_Event_ptr().$init$lambda1((function (label) {
      return function (event) {
        var $t1, $t2, $t3;
        clicks = (clicks + 1) | 0;
        $js_Node_setTextContent.call(label.a, ($t2 = std.operator_add$$char$const_char_ptr$const_std_basic_string_char_ref(new $Ptr('clicks: ', 0), $t1 = std.to_string$int(clicks))).c_str()), $t2.$dtor(), $t1.$dtor();
        dom.console$().a.log(($t3 = $js_Node_textContent.call(label.a)).__toJs()), $t3.$dtor();
      };
    })(label)).__toJs(), false);
    dom.console$().a.log(($t1 = $js_Node_textContent.call(label.a)).__toJs()), $t1.$dtor();
  }
  std.operator_add$$char$const_char_ptr$const_std_basic_string_char_ref = function (a, b) {
    var r = new std.basic_string$$char().$init$const_char_ptr(a);
    try {
      r.operator_add_assign$const_std_basic_string_char_ref(b);
      return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
    } finally {
      r.$dtor();
    }
  };
  js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_dom_Event_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$dom_Event_ptr$std_function_void_dom_Event_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$dom_Event_ptr(a, 0));
  };
  js.__arg$$dom_Event_ptr = function (args, i) {
    return js.__Conv$$dom_Event_ptr.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  var $s6$s = [1 >>> 0];
  var clicks = 0;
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
