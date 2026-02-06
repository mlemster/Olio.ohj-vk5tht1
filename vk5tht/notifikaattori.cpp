#include "Notifikaattori.h"
#include <iostream>
#include <algorithm>

Notifikaattori::Notifikaattori() {
    std::cout << "Luodaan notifikaattori" << std::endl;
}

void Notifikaattori::lisaa(Seuraaja* s) {
    seuraajat.push_back(s);
    std::cout << "Notifikaattori lisaa seuraajan "
              << s->getNimi() << std::endl;
}

void Notifikaattori::poista(Seuraaja* s) {
    seuraajat.erase(
        std::remove(seuraajat.begin(), seuraajat.end(), s),
        seuraajat.end()
        );
    std::cout << "Notifikaattori poistaa seuraajan "
              << s->getNimi() << std::endl;
}

void Notifikaattori::tulosta() const {
    std::cout << "Notifikaattorin seuraajat:" << std::endl;
    for (auto it = seuraajat.rbegin(); it != seuraajat.rend(); ++it) {
        std::cout << "Seuraaja " << (*it)->getNimi() << std::endl;
    }
}

void Notifikaattori::postita(const std::string& viesti) {
    std::cout << "Notifikaattori postaa viestin "
              << viesti << std::endl;
    for (Seuraaja* s : seuraajat) {
        s->vastaanota(viesti);
    }
}
