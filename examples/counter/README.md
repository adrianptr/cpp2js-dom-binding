# A counter

A button that counts its clicks, in any browser from IE11.
The page has a button with id `add`; the script is at the end of the body, so that the button exists.

## Files

- [Counter.cpp](Counter.cpp)
- [index.html](index.html)
- [Counter.js](Counter.js): generated from [Counter.cpp](Counter.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Counter.cpp -l dom --embed-std -o Counter.js
```

Then open [index.html](index.html) in a browser, press the button and look at the console.

## Output

```text
no clicks yet
clicks: 1
clicks: 2
```

## What changes in translation

- `label` is a pointer, which the lambda captures by value: it is the element itself.
- The output above is what two clicks print.
