#include <dom>
#include <string>

static dom::HTMLInputElement *input() {
  return static_cast<dom::HTMLInputElement *>(dom::document()->getElementById("note"));
}

static void add(const std::string &text) {
  dom::Element *item = dom::document()->createElement("li");
  item->setTextContent(text.c_str());
  dom::document()->getElementById("list")->appendChild(item);
  dom::console()->log("listed:", text);
}

int main() {
  dom::Storage *storage = dom::window()->localStorage();
  if (storage->hasItem("note")) {
    add(storage->getItem("note"));
  }
  dom::document()->getElementById("save")->addEventListener("click", [storage](dom::Event *) {
    std::string text = input()->value();
    if (!text.empty()) {
      storage->setItem("note", text.c_str());
      add(text);
      input()->setValue("");
    }
  });
}
