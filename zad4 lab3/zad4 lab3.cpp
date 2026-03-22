#include <iostream>

using namespace std;

// Funkcja glowna obliczajaca silnie n! metodą iteracyjna (petla)
int main() {
    int n;
    // Zmienna na wynik (long long pozwala na przechowywanie wiekszych liczb)
    // Startujemy od 1, bo mnozenie przez 0 zepsuloby wynik
    long long wynik = 1;

    // Pobieranie liczby n do obliczenia silni
    cout << "Podaj liczbe n do obliczenia silni: ";
    cin >> n;

    // Petla mnozy wynik przez kolejne liczby od 1 do n
    // Jesli uzytkownik poda 0, petla sie nie wykona i wynik zostanie 1 (poprawnie)
    for (int i = 1; i <= n; i++) {

        // Mnozenie aktualnego wyniku przez kolejna liczbe i
        wynik = wynik * i;

    }

    // Wyswietlenie koncowego wyniku
    cout << "Wynik silni to: " << wynik << endl;

    // Zakonczenie dzialania funkcji
    return 0;
}