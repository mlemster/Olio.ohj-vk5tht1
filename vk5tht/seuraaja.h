#pragma once
#include <string>

class Seuraaja {
    std::string nimi;

public:
    Seuraaja(const std::string& n);   // <-- tämä tarvitaan
    void vastaanota(const std::string& viesti);
    std::string getNimi() const;
};
