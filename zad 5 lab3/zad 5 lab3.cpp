#include <iostream>

using namespace std;

// Funkcja glowna wyznaczajaca wyrazy ciagu Fibonacciego w sposob iteracyjny
int main() {
    int n;
    long long f0 = 0; // Pierwszy wyraz ciagu
    long long f1 = 1; // Drugi wyraz ciagu
    long long nastepny;

    // Pobieranie od uzytkownika liczby wyrazow do wyswietlenia
    cout << "Podaj ile wyrazow ciagu Fibonacciego wyswietlic: ";
    cin >> n;

    // Obsluga pierwszego wyrazu (F0)
    if (n >= 1) {
        cout << f0 << " ";
    }

    // Obsluga drugiego wyrazu (F1)
    if (n >= 2) {
        cout << f1 << " ";
    }

    // Petla obliczajaca kolejne wyrazy od trzeciego (i=3) wzwyz
    // Kazdy kolejny wyraz to suma dwoch poprzednich
    for (int i = 3; i <= n; i++) {

        // Obliczanie kolejnej wartosci
        nastepny = f0 + f1;
        cout << nastepny << " ";

        // Przesuniecie wartosci: f0 staje sie dawniejszym wyrazem, f1 aktualnym
        f0 = f1;
        f1 = nastepny;

    }

    cout << endl;

    // Zakonczenie dzialania funkcji glownej
    return 0;
}