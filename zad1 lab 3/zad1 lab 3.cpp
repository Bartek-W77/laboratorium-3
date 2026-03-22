#include <iostream>
#include <cmath> // Biblioteka do funkcji pierwiastka sqrt

using namespace std;

// Funkcja glowna programu
int main() {
    double a, b, c, d, x1, x2;

    // Pobieranie zmiennej a (zgodnie ze schematem wraca jesli a=0)
label_start:
    cout << "Podaj zmienna a: ";
    cin >> a;

    // Sprawdzanie czy a jest rowne 0 (warunek TAK na schemacie)
    if (a == 0) {
        cout << "Zmienna a nie moze byc zerem!" << endl;
        goto label_start; // Powrot do poczatku
    }

    // Pobieranie zmiennych b i c
    cout << "Podaj zmienna b: ";
    cin >> b;
    cout << "Podaj zmienna c: ";
    cin >> c;

    // Obliczanie wyroznika delta (d = b^2 - 4ac)
    d = (b * b) - (4 * a * c);

    // Przypadek 1: Delta jest rowna 0
    if (d == 0) {
        x1 = -b / (2 * a);
        cout << "Wynik x1 = " << x1 << endl;
    }

    // Przypadek 2: Delta jest mniejsza od 0 (Brak pierwiastkow)
    if (d < 0) {
        cout << "Brak pierwiastkow" << endl;
    }

    // Przypadek 3: Delta jest wieksza od 0 (Dwa pierwiastki)
    if (d > 0) {
        x1 = (-b - sqrt(d)) / (2 * a);
        x2 = (-b + sqrt(d)) / (2 * a);
        cout << "Wynik x1 = " << x1 << endl;
        cout << "Wynik x2 = " << x2 << endl;
    }

    return 0;
}