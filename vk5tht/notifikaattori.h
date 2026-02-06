#pragma once
#include "Seuraaja.h"
#include <vector>

class Notifikaattori {
    std::vector<Seuraaja*> seuraajat;

public:
    Notifikaattori();

    void lisaa(Seuraaja* s);
    void poista(Seuraaja* s);
    void tulosta() const;
    void postita(const std::string& viesti);
};
