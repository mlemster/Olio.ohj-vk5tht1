#include "KonkreettinenSeuraaja.h"
#include <iostream>

KonkreettinenSeuraaja::KonkreettinenSeuraaja(const std::wstring& n) : nimi(n) {}

void KonkreettinenSeuraaja::paivita(const std::wstring& viesti) {
    std::wcout << L"[" << nimi << L"] vastaanotti: " << viesti << std::endl;
}
