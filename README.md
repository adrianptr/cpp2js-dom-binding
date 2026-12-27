# cpp2js-dom-binding — the DOM of browsers

`#include <dom>`, namespace `dom::` (`Document`, `Element`, `Event`, `Window`, `Storage`, `XMLHttpRequest`, ...).
One library for every browser, which follows `--target`:

- with `--target es5` (the default) it declares the interfaces of IE11;
- with `--target es6` it also declares what newer browsers added, as members of the same classes and as new classes.

A modern API used with `--target es5` is a compile error.

- **API version**: with `es5`, the interfaces of Internet Explorer 11; with `es6`, also the members listed by
  `test/Coverage.test.js`, taken from the current web standards (DOM, HTML, WebGL 2, WebAudio, WebRTC, ...).
- **Depends on**: `js` and `std` (`<string>`).

| Header | Content | Target |
| ------ | ------- | ------ |
| `<webapi/core>` | events, nodes, documents, ranges, selections, tree walkers, mutation observers, parsers | any |
| `<webapi/html>` | the elements of HTML and forms | any |
| `<webapi/window>` | window, location, history, navigator, screen, geolocation, performance, storage, console | any |
| `<webapi/css>` | style declarations, style sheets and rules | any |
| `<webapi/graphics>` | canvas 2D, images, audio and video | any |
| `<webapi/io>` | files, `XMLHttpRequest`, `FormData`, sockets, workers, messages, IndexedDB | any |
| `<webapi/svg>` | SVG | any |
| `<webapi/web>` | shadow DOM, fetch, `URL`, streams, observers, custom elements, clipboard, service workers, caches, notifications, crypto, permissions, touch, Web Animations, newer canvas | es6 |
| `<webapi/webgl>` | WebGL 1 and 2 (`canvas->getWebGL()`, constants in `dom::gl`), typed arrays for buffers | es6 |
| `<webapi/audio>` | WebAudio | es6 |
| `<webapi/media>` | camera, microphone and screen capture, recording, WebRTC | es6 |

A program includes `<dom>`; the headers above are its sections.

## Installation

This is a binding package of [cpp2js](https://github.com/adrianptr/cpp2js). Install it into your project with npm:

```sh
npm install github:adrianptr/cpp2js-dom-binding
cpp2js main.cpp -l dom --platform browser --embed-std -o app.js
```

or clone it and tell cpp2js where to look with `-L` (or the `CPP2JS_LIBRARY_PATH` environment variable):

```sh
git clone https://github.com/adrianptr/cpp2js-dom-binding libs/cpp2js-dom-binding
cpp2js main.cpp -L libs -l dom --platform browser --embed-std -o app.js
```

## Differences from JavaScript

The classes are used only through pointers, which are the references of JavaScript (`nullptr` when there is nothing):
copying one does not copy the object. Every class is a `js::Reference` (`get`, `set`, `call`, `has`, `isNull`,
`isUndefined`, `equals`) for what the header does not declare. A pointer converts to `js::Value` by itself;
`static_cast<dom::Element *>(value)` goes back, unchecked. An element of a more specific interface is taken with a
cast: `static_cast<dom::HTMLElement *>(document->getElementById("x"))`. Properties are read with `x->pathname()` and
written with `x->setPathname(v)`, in camelCase. `Storage::getItem` and `Element::getAttribute` give an empty string
when there is nothing: use `hasItem` and `hasAttribute` to tell the difference.

Not covered: the path segment lists of SVG and the application cache, which browsers have removed. Members that only
IE11 or old browsers have (`KeyboardEvent::locale`, `Node::isSupported`) do not work elsewhere. JavaScript `Map`,
`Set` and `Symbol` are not wrapped (use `js::Value`). C++ classes cannot be custom elements yet:
`customElements()->define` takes a constructor written in JavaScript.

Needs `--platform browser` or `mixed`. See the [package rules](https://github.com/adrianptr/cpp2js/blob/main/bindings/README.md).

## Tests

The tests use the compiler and the test harness of a cpp2js checkout: the folder `cpp2js` next to this one, or the
one in `CPP2JS_HOME`.

```sh
npm test
```

## Examples

[examples/](examples/README.md) holds programs ready to build and run.

## License

[GPL-3.0](LICENSE).
