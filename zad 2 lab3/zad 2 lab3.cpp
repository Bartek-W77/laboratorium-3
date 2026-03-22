#include <iostream>

using namespace std;

// Funkcja glowna programu odpowiedzialna za pobranie danych i wyswietlanie liczb
int main() {
    int n;

    // Pobieranie od uzytkownika liczby elementow do wyswietlenia
    cout << "Podaj ile liczb parzystych wyswietlic: ";
    cin >> n;

    // Glowna petla for, ktora wykona sie dokladnie n razy
    // i - to licznik powtorzen (zaczynamy od 1 do n)
    for (int i = 1; i <= n; i++) {

        // Obliczanie i wyswietlanie kolejnej liczby parzystej
        // Kazda liczba parzysta to i pomnozone przez 2
        cout << i * 2 << " ";

    }

    // Zakonczenie funkcji glownej i programu
    return 0;
}