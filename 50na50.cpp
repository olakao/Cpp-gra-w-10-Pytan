#include "h.h"
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Zmienna informuj¹ca, czy ko³o ratunkowe zosta³o ju¿ u¿yte
static bool u¿yte = false;

// Funkcja sprawdzaj¹ca, czy ko³o jest jeszcze dostêpne
bool czyKolo50Dostepne() {
    return !u¿yte;
}

// Funkcja realizuj¹ca ko³o ratunkowe
bool kolo50na50(const Pytanie& p) {
    if (u¿yte) return false;
    u¿yte = true;

    // Wektor przechowuj¹cy b³êdne odpowiedzi
    vector<char> blêdne;

    // Dodajemy wszystkie odpowiedzi, które nie s¹ poprawne
    if (p.poprawna != 'a') blêdne.push_back('a');
    if (p.poprawna != 'b') blêdne.push_back('b');
    if (p.poprawna != 'c') blêdne.push_back('c');
    if (p.poprawna != 'd') blêdne.push_back('d');

    // Losowanie 1 b³êdnej odpowiedzi
    srand(time(nullptr));
    char losowa = blêdne[rand() % blêdne.size()];

    cout << "\nKO£O RATUNKOWE 50 na 50\n";

    // Wyœwietlenie poprawnej i jednej b³êdnej odpowiedzi
    if (p.poprawna == 'a' || losowa == 'a')
        cout << "a) " << p.a << "\n";
    if (p.poprawna == 'b' || losowa == 'b')
        cout << "b) " << p.b << "\n";
    if (p.poprawna == 'c' || losowa == 'c')
        cout << "c) " << p.c << "\n";
    if (p.poprawna == 'd' || losowa == 'd')
        cout << "d) " << p.d << "\n";

    return true;
}
