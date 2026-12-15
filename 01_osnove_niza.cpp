/* 01: Indeksi niza i prolazak kroz niz. Predvidite ispis. */
#include <iostream>

// Primjer: petljom sabiramo elemente niza.
int zbirElemenata(const int niz[], int duzina) {
    int zbir = 0;
    for (int i = 0; i < duzina; ++i) zbir += niz[i];
    return zbir;
}

// Samostalno: pronadjite najveci element istog niza.
int najveciElement(const int niz[], int duzina) {
    int najveci = niz[0];
    for (int i = 1; i < duzina; ++i)
        if (niz[i] > najveci) najveci = niz[i];
    return najveci;
}

int main() {
    const int brojevi[5] = {4, 7, 2, 9, 5};
    std::cout << "Prvi: " << brojevi[0] << '\n';
    std::cout << "Posljednji: " << brojevi[4] << '\n';
    std::cout << "Zbir: " << zbirElemenata(brojevi, 5) << '\n';
    std::cout << "Najveci: " << najveciElement(brojevi, 5) << '\n';
    return 0;
}
