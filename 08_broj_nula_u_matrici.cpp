/* 08: Samostalno prebrojte nule u matrici od 2 reda i 3 kolone. */
#include <iostream>

int brojNula(const int matrica[][3], int redovi) {
    // TODO: dvije petlje, jedna po redovima i jedna po kolonama.
    return 0;
}

int main() {
    const int matrica[2][3] = {{1, 0, 2}, {0, 3, 0}};
    std::cout << "Broj nula: " << brojNula(matrica, 2) << '\n';
    return 0;
}
