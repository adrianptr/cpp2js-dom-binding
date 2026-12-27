# Loading data

Asks for a text with `fetch` and reads the parts of an address.
The page has an element with id `status`.

## Files

- [Loading.cpp](Loading.cpp)
- [index.html](index.html)
- [Message.txt](Message.txt)
- [Loading.js](Loading.js): generated from [Loading.cpp](Loading.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Loading.cpp --target es6 -l dom --embed-std -o Loading.js
```

`fetch` needs a server: serve this folder, for example with `python3 -m http.server`, and open
`http://localhost:8000/`.

## Output

```text
/Message.txt en
shown: Welcome
```

## What changes in translation

- With `--target es6`, `<dom>` also declares what newer browsers added, such as `fetch` and `URL`.
- A promise is a `js::Promise<T>`: `then` transforms its value, `done` consumes it.
- The output is the one of the page served with [Message.txt](Message.txt).
