# Notes that stay

A list of notes kept in `localStorage`, from IE11 on.
The page has an input with id `note`, a button with id `save` and an empty list with id `list`.

## Files

- [Notes.cpp](Notes.cpp)
- [index.html](index.html)
- [Notes.js](Notes.js): generated from [Notes.cpp](Notes.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Notes.cpp -l dom --embed-std -o Notes.js
```

Then open [index.html](index.html) in a browser, write a note, press the button and reload the page.

## Output

```text
listed: buy milk
listed: call Ada
```

## What changes in translation

- `dom::Storage` is `localStorage`: `hasItem` tells a missing key from an empty string.
- The output above is what a saved `buy milk` and then a click with `call Ada` in the input print.
