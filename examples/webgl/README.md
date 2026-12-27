# A WebGL drawing

A triangle of three colours that turns on a canvas. The page has a canvas with id `scene`.

## Files

- [Webgl.cpp](Webgl.cpp)
- [index.html](index.html)
- [Webgl.js](Webgl.js): generated from [Webgl.cpp](Webgl.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Webgl.cpp --target es6 -l dom --embed-std -o Webgl.js
```

Then open [index.html](index.html) in a browser.

## Output

```text
first frame drawn
```

## What changes in translation

- WebGL is part of `<dom>` with `--target es6`: the canvas has `getWebGL()`.
- The constants are in `dom::gl`, and are numbers in the output.
- `new dom::Float32Array(vertices)` copies the numbers into the typed array WebGL wants.
