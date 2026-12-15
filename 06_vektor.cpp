/* 06: Vektor mijenja duzinu tokom rada. Uklonite prvo pojavljivanje broja. */
#include <cstddef>
#include <iostream>
#include <vector>

// Primjer: erase uklanja element i smanjuje vektor.
void ukloniPrvo(std::vector<int>& brojevi, int trazeni) {
    for (std::size_t i = 0; i < brojevi.size(); ++i) {
        if (brojevi[i] == trazeni) {
            brojevi.erase(brojevi.begin() + static_cast<std::ptrdiff_t>(i));
            return;
        }
    }
}

void ispisi(const std::vector<int>& brojevi) {
    for (int broj : brojevi) std::cout << broj << ' ';
    std::cout << '\n';
}

// Samostalno: prebrojte nule koje su ostale u vektoru.
int brojNula(const std::vector<int>& brojevi) {
    int broj = 0;
    for (int element : brojevi)
        if (element == 0) ++broj;
    return broj;
}

int main() {
    std::vector<int> brojevi = {3, 0, 5, 0};
    std::cout << "Pocetak (" << brojevi.size() << "): ";
    ispisi(brojevi);
    brojevi.push_back(7);
    brojevi.resize(6); // Novi int element dobija vrijednost 0.
    std::cout << "Poslije dodavanja (" << brojevi.size() << "): ";
    ispisi(brojevi);
    ukloniPrvo(brojevi, 0);
    std::cout << "Poslije brisanja (" << brojevi.size() << "): ";
    ispisi(brojevi);
    std::cout << "Preostale nule: " << brojNula(brojevi) << '\n';
    return 0;
}
