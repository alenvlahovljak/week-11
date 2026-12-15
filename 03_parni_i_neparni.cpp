/* 03: Brojevi iz [13, 88]; zbir parnih i broj neparnih. */
#include <iostream>

// Primjer: jedan prolaz racuna dva rezultata preko referenci.
void statistika(const int brojevi[], int duzina, int& zbirParnih, int& brojNeparnih) {
    zbirParnih = 0;
    brojNeparnih = 0;
    for (int i = 0; i < duzina; ++i) {
        if (brojevi[i] % 2 == 0) zbirParnih += brojevi[i];
        else ++brojNeparnih;
    }
}

void ispisiPoParnosti(const int brojevi[], int duzina, bool parni) {
    bool prvi = true;
    for (int i = 0; i < duzina; ++i) {
        if ((brojevi[i] % 2 == 0) == parni) {
            if (!prvi) std::cout << ' ';
            std::cout << brojevi[i];
            prvi = false;
        }
    }
    if (prvi) std::cout << "nema";
    std::cout << '\n';
}

// Samostalno: zasebno prebrojte parne elemente.
int brojParnih(const int brojevi[], int duzina) {
    int broj = 0;
    for (int i = 0; i < duzina; ++i)
        if (brojevi[i] % 2 == 0) ++broj;
    return broj;
}

int main() {
    int duzina;
    std::cout << "Unesi broj elemenata (1-15): ";
    if (!(std::cin >> duzina) || duzina < 1 || duzina > 15) {
        std::cerr << "Duzina mora biti od 1 do 15.\n";
        return 1;
    }
    int brojevi[15] = {};
    for (int i = 0; i < duzina; ++i) {
        if (!(std::cin >> brojevi[i]) || brojevi[i] < 13 || brojevi[i] > 88) {
            std::cerr << "Svaki broj mora biti od 13 do 88.\n";
            return 1;
        }
    }
    int zbirParnih = 0, brojNeparnih = 0;
    statistika(brojevi, duzina, zbirParnih, brojNeparnih);
    std::cout << "Parni: ";
    ispisiPoParnosti(brojevi, duzina, true);
    std::cout << "Zbir parnih: " << zbirParnih << '\n';
    std::cout << "Neparni: ";
    ispisiPoParnosti(brojevi, duzina, false);
    std::cout << "Broj neparnih: " << brojNeparnih << '\n';
    std::cout << "Broj parnih: " << brojParnih(brojevi, duzina) << '\n';
    return 0;
}
