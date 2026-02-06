#pragma once
#include "Seuraaja.h"
#include <string>
#include <iostream>

class KonkreettinenSeuraaja : public Seuraaja {
    std::wstring nimi;
public:
    KonkreettinenSeuraaja(const std::wstring& n);
    void paivita(const std::wstring& viesti) override;

    // ← Lisätty getter
    std::wstring getNimi() const { return nimi; }
};
