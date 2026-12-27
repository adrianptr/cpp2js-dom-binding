#include <dom>
#include <string>

int main() {
  dom::Element *status = dom::document()->getElementById("status");
  status->classList()->add("loading");

  dom::URL *url = new dom::URL("https://example.com/Message.txt?lang=en");
  dom::console()->log(url->pathname(), url->searchParams()->get("lang"));

  dom::window()->fetch("Message.txt")
      .then([](dom::Response *response) { return response->text(); })
      .done([status](js::Value text) {
        status->setTextContent(text.toString().c_str());
        status->classList()->remove("loading");
        dom::console()->log("shown:", status->textContent());
      });
}
