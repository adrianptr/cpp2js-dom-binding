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
    $def(this, '$1mtysz', $nil);
  };
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$11fw79', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$1ewcql', $nil);
  };
  js.__Conv$$void = function __Conv$$void() {};
  std.function$$fn_void_of_dom_Event_ptr = function function$$fn_void_of_dom_Event_ptr() {
    $def(this, '$1uymwl', $nil);
  };
  std.function$$fn_void_of_dom_Event_ptr.Base = function Base() {};
  js.Function$$fn_void_of_dom_Event_ptr = function Function$$fn_void_of_dom_Event_ptr() {
    $def(this, '$16dimb', 0);
    $def(this, '$10qh0v', null);
  };
  std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1, std.function$$fn_void_of_dom_Event_ptr.Base);
  js.__Conv$$dom_Event_ptr = function __Conv$$dom_Event_ptr() {};
  js.Value.__raw = function (x) {
    return x.$1mtysz;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$1mtysz = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$1mtysz;
  };
  js.Value.prototype.$init$void = function () {
    this.$1mtysz = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$const_char_ptr = function (s) {
    this.$1mtysz = (function ($0) {
      return $0;
    }).call(this, $jsStr(s));
    return this;
  };
  js.Value.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1mtysz = (function ($0) {
      return $0;
    }).call(this, $jsStr(s.c_str()));
    return this;
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$1mtysz = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$1mtysz = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1mtysz, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$1mtysz, x.$1mtysz);
  };
  js.Value.prototype.isNull = function () {
    return !!(function ($0) {
      return $0 === null;
    }).call(this, this.$1mtysz);
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$11fw79 = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$11fw79 = (function ($0, $1) {
      $0 = $1;
      return $0;
    }).call(this, void 0, s.$11fw79);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_char_ptr = function (s) {
    this.$11fw79 = (function ($0, $1) {
      $0 = $1 === null ? '' : $1;
      return $0;
    }).call(this, void 0, $jsStr(s));
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.size = function () {
    return (function ($0) {
      return $0.length;
    }).call(this, this.$11fw79) >>> 0;
  };
  std.basic_string$$char.prototype.empty = function () {
    return this.size() === 0 >>> 0;
  };
  std.basic_string$$char.prototype.c_str = function () {
    var v = $nil;
    v = (function ($0, $1) {
      $0 = new $Ptr($1, 0);
      return $0;
    }).call(this, void 0, this.$11fw79);
    return v;
  };
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$11fw79;
  };
  std.basic_string$$char.__fromJs = function (v) {
    var r = new std.basic_string$$char().$init$void();
    try {
      r.$11fw79 = (function ($0, $1) {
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
    $del(this.$1uymwl);
  };
  std.function$$fn_void_of_dom_Event_ptr.prototype.operator_call = function (a) {
    return this.$1uymwl.get().call$(a);
  };
  $def(js.Function$$fn_void_of_dom_Event_ptr, '$1pzzmu', function (k, args) {
    return js.__run$$void$dom_Event_ptr$std_function_void_dom_Event_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_dom_Event_ptr.prototype.operator_call = function (a) {
    a = [a];
    var args = js.Value.array();
    js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref(js.Value.__raw(args), new $Ptr(a, 0));
    return js.__Conv$$void.from(js.Value.__from((function ($0, $1) {
      return $0.apply(null, $1);
    }).call(this, js.Value.__raw(this.$10qh0v), js.Value.__raw(args))));
  };
  js.Function$$fn_void_of_dom_Event_ptr.prototype.__toJs = function () {
    return js.Value.__raw(this.$10qh0v);
  };
  js.Value.prototype.$init$const_js_Reference_ptr = function (object) {
    this.$1mtysz = object.a;
    return this;
  };
  js.Function$$fn_void_of_dom_Event_ptr.prototype.$init$lambda1 = function (fn) {
    this.$10qh0v = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_dom_Event_ptr().$init$lambda1(fn));
    this.$10qh0v.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_dom_Event_ptr.$1pzzmu)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Value.prototype.call$$const_char_ptr = function (name, a) {
    var args = js.Value.array();
    js.__fill$$const_char_ptr$void_ptr$const_char_ptr_const_ref(args.$1mtysz, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$1mtysz, $jsStr(name), args.$1mtysz));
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
    this.$1uymwl = new $Ptr(new std.function$$fn_void_of_dom_Event_ptr.Holder$$lambda1().$init(f));
    return this;
  };
  js.Value.prototype.$init$const_dom_Event_ptr = function (object) {
    this.$1mtysz = object.a;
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
    this.$1mtysz = o.$1mtysz;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$1mtysz = o.$1mtysz;
    return this;
  };
  std.function$$fn_void_of_dom_Event_ptr.Base.prototype.$init = function () {
    return this;
  };
  js.__fill$void_ptr = function ($unnamed) {};
  function $js_Node_setTextContent(v) {
    var $t1;
    this.textContent = ($t1 = new std.basic_string$$char().$init$const_char_ptr(v)).__toJs(), $t1.$dtor();
  }
  function $js_Storage_hasItem(name) {
    name = [name];
    return !$js_Reference_call$$const_char_ptr.call(this, new $Ptr('getItem', 0), new $Ptr(name, 0)).isNull();
  }
  function $js_HTMLInputElement_value() {
    return std.basic_string$$char.__fromJs(this.value);
  }
  function $js_HTMLInputElement_setValue(v) {
    var $t1;
    this.value = ($t1 = new std.basic_string$$char().$init$const_char_ptr(v)).__toJs(), $t1.$dtor();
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
  function $js_Window_localStorage() {
    return $ref(this.localStorage);
  }
  function input() {
    return $ref(dom.document$().a.getElementById($jsStr(new $Ptr('note', 0))));
  }
  function add(text) {
    var item = $ref(dom.document$().a.createElement($jsStr(new $Ptr('li', 0))));
    $js_Node_setTextContent.call(item.a, text.c_str());
    $ref($ref(dom.document$().a.getElementById($jsStr(new $Ptr('list', 0)))).a.appendChild(item.a));
    dom.console$().a.log('listed:', text.__toJs());
  }
  function main() {
    var $t1;
    var storage = $js_Window_localStorage.call(dom.window$().a);
    if ($js_Storage_hasItem.call(storage.a, new $Ptr('note', 0))) {
      add($t1 = std.basic_string$$char.__fromJs(storage.a.getItem($jsStr(new $Ptr('note', 0))))), $t1.$dtor();
    }
    $ref(dom.document$().a.getElementById($jsStr(new $Ptr('save', 0)))).a.addEventListener($jsStr(new $Ptr('click', 0)), new js.Function$$fn_void_of_dom_Event_ptr().$init$lambda1((function (storage) {
      return function ($unnamed) {
        var text = $js_HTMLInputElement_value.call(input().a);
        try {
          if (!text.empty()) {
            storage.a.setItem($jsStr(new $Ptr('note', 0)), $jsStr(text.c_str()));
            add(text);
            $js_HTMLInputElement_setValue.call(input().a, new $Ptr('', 0));
          }
        } finally {
          text.$dtor();
        }
      };
    })(storage)).__toJs(), false);
  }
  function $js_Reference_call$$const_char_ptr(name, a) {
    var v = new js.Value().$init$const_js_Reference_ptr(new $Ptr(this));
    return v.call$$const_char_ptr(name, a);
  }
  js.__fill$$dom_Event_ptr$void_ptr$dom_Event_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_dom_Event_ptr(x.get())));
    js.__fill$void_ptr(arr);
  };
  js.__fill$$const_char_ptr$void_ptr$const_char_ptr_const_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$init$const_char_ptr(x.get())));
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
