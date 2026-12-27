#include <dom>
#include <string>

int clicks = 0;

int main() {
  dom::Document *document = dom::document();
  dom::Element *button = document->getElementById("add");
  dom::Element *label = document->createElement("p");
  label->setTextContent("no clicks yet");
  document->body()->appendChild(label);

  button->addEventListener("click", [label](dom::Event *event) {
    clicks++;
    label->setTextContent(("clicks: " + std::to_string(clicks)).c_str());
    dom::console()->log(label->textContent());
  });
  dom::console()->log(label->textContent());
}
