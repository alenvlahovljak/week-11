/* 02: Sortirati do deset brojeva rastuce bez std::sort. */
#include <iostream>
#include <utility>

// Primjer: susjedni elementi se porede i zamjenjuju.
void sortiraj(int brojevi[], int duzina) {
    for (int prolaz = 0; prolaz < duzina - 1; ++prolaz)
        for (int i = 0; i < duzina - 1 - prolaz; ++i)
            if (brojevi[i] > brojevi[i + 1]) std::swap(brojevi[i], brojevi[i + 1]);
}

void ispisi(const int brojevi[], int duzina) {
    for (int i = 0; i < duzina; ++i)
        std::cout << brojevi[i] << (i + 1 == duzina ? '\n' : ' ');
}

// Samostalno: provjerite je li niz vec sortiran.
bool jeSortiran(const int brojevi[], int duzina) {
    for (int i = 1; i < duzina; ++i)
        if (brojevi[i - 1] > brojevi[i]) return false;
    return true;
}

int main() {
    int duzina;
    std::cout << "Unesi broj elemenata (1-10): ";
    if (!(std::cin >> duzina) || duzina < 1 || duzina > 10) {
        std::cerr << "Duzina mora biti od 1 do 10.\n";
        return 1;
    }
    int brojevi[10] = {};
    for (int i = 0; i < duzina; ++i) {
        if (!(std::cin >> brojevi[i])) {
            std::cerr << "Nedostaje element niza.\n";
            return 1;
        }
    }
    std::cout << "Prije: ";
    ispisi(brojevi, duzina);
    std::cout << "Sortiran prije: " << (jeSortiran(brojevi, duzina) ? "da" : "ne") << '\n';
    sortiraj(brojevi, duzina);
    std::cout << "Poslije: ";
    ispisi(brojevi, duzina);
    std::cout << "Sortiran poslije: " << (jeSortiran(brojevi, duzina) ? "da" : "ne") << '\n';
    return 0;
}
