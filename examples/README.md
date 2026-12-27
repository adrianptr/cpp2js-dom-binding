# Examples of `<dom>`

Each folder holds the C++ files of an example, the JavaScript generated from them and a README with the commands
that build and run it. The test suite checks them against the compiler.

The commands find the package with `-l`: install it in the folder of the example, or set `CPP2JS_LIBRARY_PATH` to
the folder that holds your clone (see [Installation](../README.md#installation)).

- [A counter](counter/README.md) — Elements and events.
- [One source, two targets](greeting/README.md) — The same program for ES5 and ES6 browsers.
- [Loading data](loading/README.md) — `fetch`, promises, `URL` and `classList` (`--target es6`).
- [A WebGL drawing](webgl/README.md) — A turning triangle on a canvas, with shaders and buffers (`--target es6`).
- [Notes that stay](notes/README.md) — `localStorage` and a list.

After a change to code generation, rewrite the JavaScript files with `UPDATE_EXAMPLES=1 npm test`.
