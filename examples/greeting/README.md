# One source, two targets

The same program for ES5 and ES6 browsers: `<dom>` follows `--target`.
The page has an input with id `name` and an element with id `greeting`.

## Files

- [Greeting.cpp](Greeting.cpp)
- [index.html](index.html)
- [Greeting.js](Greeting.js): generated from [Greeting.cpp](Greeting.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Greeting.cpp -l dom --embed-std -o Greeting.js
```

Then open [index.html](index.html) in a browser.

## Output

```text
Hello, Ada
```

## What changes in translation

- The same file compiles with `--target es6`, without changes; only there are the modern members of the classes declared.
- The output is the one with `Ada` in the input.
