#include <iostream>

using namespace std;

// Funkcja glowna wyswietlajaca n liczb naturalnych
int main() {
    int n;

    // Pobieranie wartosci n od uzytkownika
    cout << "Podaj liczbe n: ";
    cin >> n;

    // Petla for zaczyna od 1 i wykonuje sie dopoki i jest mniejsze lub rowne n
    // Dzieki temu wyswietlimy dokladnie tyle liczb, ile podal uzytkownik
    for (int i = 1; i <= n; i++) {

        // Wyswietlanie aktualnej liczby i spacji
        cout << i << " ";

    }

    // Zakonczenie dzialania funkcji
    return 0;
}