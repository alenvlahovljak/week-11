/* 07: Naci najblizi element; pri izjednacenju zadrzati prvi uneseni. */
#include <cstddef>
#include <cstdlib>
#include <iostream>
#include <vector>

// Primjer: linearna pretraga prati najmanju udaljenost.
int najbliziBroj(const std::vector<int>& brojevi, int trazeni) {
    int najblizi = brojevi[0];
    int najmanjaRazlika = std::abs(najblizi - trazeni);
    for (std::size_t i = 1; i < brojevi.size(); ++i) {
        const int razlika = std::abs(brojevi[i] - trazeni);
        if (razlika < najmanjaRazlika) {
            najmanjaRazlika = razlika;
            najblizi = brojevi[i];
        }
    }
    return najblizi;
}

// Samostalno: prebrojte pojavljivanja pronadjenog broja.
int brojPojavljivanja(const std::vector<int>& brojevi, int trazeni) {
    int broj = 0;
    for (int element : brojevi)
        if (element == trazeni) ++broj;
    return broj;
}

int main() {
    int duzina;
    std::cout << "Unesi broj elemenata (1-10): ";
    if (!(std::cin >> duzina) || duzina < 1 || duzina > 10) {
        std::cerr << "Duzina mora biti od 1 do 10.\n";
        return 1;
    }
    std::vector<int> brojevi;
    for (int i = 0; i < duzina; ++i) {
        int broj;
        if (!(std::cin >> broj) || broj < -1000 || broj > 1000) {
            std::cerr << "Svaki broj mora biti od -1000 do 1000.\n";
            return 1;
        }
        brojevi.push_back(broj);
    }
    int trazeni;
    std::cout << "Unesi trazeni broj (-1000 do 1000): ";
    if (!(std::cin >> trazeni) || trazeni < -1000 || trazeni > 1000) {
        std::cerr << "Trazeni broj mora biti od -1000 do 1000.\n";
        return 1;
    }
    std::cout << "Najblizi broj: " << najbliziBroj(brojevi, trazeni) << '\n';
    std::cout << "Pojavljivanja najblizeg: "
              << brojPojavljivanja(brojevi, najbliziBroj(brojevi, trazeni)) << '\n';
    return 0;
}
