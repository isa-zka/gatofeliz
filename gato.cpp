#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string phrase;
    std::cout<<"faça o gato feliz.\n";
    std::cout<<"😿\n";
    std::getline(std::cin, phrase);

    std::vector<std::string> palavras_boas = {
        "amo", "fofo", "lindo"
    };

    for (const auto& pb : palavras_boas) {
        if (phrase.find(pb) != std::string::npos) {
            std::cout << "😽";
        }
    }
}
