#include "Seuraaja.h"
#include <iostream>

Seuraaja::Seuraaja(const std::string& n) : nimi(n) {
    std::cout << "Luodaan seuraaja " << nimi << std::endl;
}

void Seuraaja::vastaanota(const std::string& viesti) {
    std::cout << "Seuraaja " << nimi << " sai viestin " << viesti << std::endl;
}

std::string Seuraaja::getNimi() const {
    return nimi;
}
