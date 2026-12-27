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
  function $endCatch(e) {
    if (e && e.k && e.v && e.v.$dtor) {
      e.v.$dtor();
    }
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
  var dom = {};
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$1pz8s7', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$1vk5px', $nil);
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$1pz8s7 = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1pz8s7 = (function ($0, $1) {
      $0 = $1;
      return $0;
    }).call(this, void 0, s.$1pz8s7);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_char_ptr = function (s) {
    this.$1pz8s7 = (function ($0, $1) {
      $0 = $1 === null ? '' : $1;
      return $0;
    }).call(this, void 0, $jsStr(s));
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.size = function () {
    return (function ($0) {
      return $0.length;
    }).call(this, this.$1pz8s7) >>> 0;
  };
  std.basic_string$$char.prototype.empty = function () {
    return this.size() === 0 >>> 0;
  };
  std.basic_string$$char.prototype.c_str = function () {
    var v = $nil;
    v = (function ($0, $1) {
      $0 = new $Ptr($1, 0);
      return $0;
    }).call(this, void 0, this.$1pz8s7);
    return v;
  };
  std.basic_string$$char.prototype.operator_add_assign$const_std_basic_string_char_ref = function (s) {
    this.$1pz8s7 = (function ($0, $1) {
      $0 += $1;
      return $0;
    }).call(this, this.$1pz8s7, s.$1pz8s7);
    return this;
  };
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$1pz8s7;
  };
  std.basic_string$$char.__fromJs = function (v) {
    var r = new std.basic_string$$char().$init$void();
    try {
      r.$1pz8s7 = (function ($0, $1) {
        $0 = $1 === null || $1 === undefined ? '' : String($1);
        return $0;
      }).call(this, void 0, v);
      return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
    } finally {
      r.$dtor();
    }
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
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
  function $js_Node_textContent() {
    return std.basic_string$$char.__fromJs(this.textContent);
  }
  function $js_Node_setTextContent(v) {
    var $t1;
    this.textContent = ($t1 = new std.basic_string$$char().$init$const_char_ptr(v)).__toJs(), $t1.$dtor();
  }
  function $js_HTMLInputElement_value() {
    return std.basic_string$$char.__fromJs(this.value);
  }
  dom.document$ = function () {
    return $ref(document);
  };
  dom.console$ = function () {
    return $ref(console);
  };
  function main() {
    var $t1, $t2;
    var document$ = dom.document$();
    var input = $ref(document$.a.getElementById($jsStr(new $Ptr('name', 0))));
    var greeting = $ref(document$.a.getElementById($jsStr(new $Ptr('greeting', 0))));
    var name = $js_HTMLInputElement_value.call(input.a);
    try {
      $js_Node_setTextContent.call(greeting.a, ($t1 = std.operator_add$$char$const_char_ptr$const_std_basic_string_char_ref(new $Ptr('Hello, ', 0), name.empty() ? new std.basic_string$$char().$init$const_char_ptr(new $Ptr('stranger', 0)) : name)).c_str()), $t1.$dtor();
      dom.console$().a.log(($t2 = $js_Node_textContent.call(greeting.a)).__toJs()), $t2.$dtor();
    } finally {
      name.$dtor();
    }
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
