/* 04: Dvodimenzionalni niz: prvi indeks je red, drugi kolona. */
#include <iomanip>
#include <iostream>

// Primjer: vanjska petlja bira red, unutrasnja kolonu.
void ispisiMatricu(const int matrica[][4], int redovi) {
    for (int red = 0; red < redovi; ++red) {
        std::cout << '|';
        for (int kolona = 0; kolona < 4; ++kolona)
            std::cout << std::setw(4) << matrica[red][kolona];
        std::cout << " |\n";
    }
}

// Samostalno: saberite vrijednosti samo prvog reda.
int zbirPrvogReda(const int matrica[][4]) {
    int zbir = 0;
    for (int kolona = 0; kolona < 4; ++kolona) zbir += matrica[0][kolona];
    return zbir;
}

int main() {
    const int matrica[3][4] = {{0, 5, 1, 3}, {4, 3, 1, 5}, {3, 2, 1, 4}};
    ispisiMatricu(matrica, 3);
    std::cout << "Zbir prvog reda: " << zbirPrvogReda(matrica) << '\n';
    return 0;
}
