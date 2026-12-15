/* 05: Ucitati matricu i sabrati sve elemente. Primjer: matrica.txt. */
#include <iostream>

constexpr int kapacitet = 10;

// Primjer: citamo i sabiramo matricu po redovima i kolonama.
int zbirMatrice(const int matrica[][kapacitet], int redovi, int kolone) {
    int zbir = 0;
    for (int red = 0; red < redovi; ++red)
        for (int kolona = 0; kolona < kolone; ++kolona)
            zbir += matrica[red][kolona];
    return zbir;
}

// Samostalno: saberite vrijednosti samo prve kolone.
int zbirPrveKolone(const int matrica[][kapacitet], int redovi) {
    int zbir = 0;
    for (int red = 0; red < redovi; ++red) zbir += matrica[red][0];
    return zbir;
}

int main() {
    int redovi, kolone;
    std::cout << "Unesi broj redova i kolona (1-10): ";
    if (!(std::cin >> redovi >> kolone) || redovi < 1 || redovi > kapacitet ||
        kolone < 1 || kolone > kapacitet) {
        std::cerr << "Obje dimenzije moraju biti od 1 do 10.\n";
        return 1;
    }
    int matrica[kapacitet][kapacitet] = {};
    for (int red = 0; red < redovi; ++red) {
        for (int kolona = 0; kolona < kolone; ++kolona) {
            if (!(std::cin >> matrica[red][kolona]) ||
                matrica[red][kolona] < -1000 || matrica[red][kolona] > 1000) {
                std::cerr << "Unesi sve elemente od -1000 do 1000.\n";
                return 1;
            }
        }
    }
    std::cout << "Zbir matrice: " << zbirMatrice(matrica, redovi, kolone) << '\n';
    std::cout << "Zbir prve kolone: " << zbirPrveKolone(matrica, redovi) << '\n';
    return 0;
}
