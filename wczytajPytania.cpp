#include "h.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <random>
#include <ctime>
using namespace std;

// Globalne wektory przechowuj¹ce pytania o ró¿nych poziomach trudnoœci
vector<Pytanie> ³atwe;
vector<Pytanie> œrednie;
vector<Pytanie> trudne;

//  Funkcja wczytuj¹ca pytania z pliku do podanego wektora
void wczytajPytania(string nazwaPliku, vector<Pytanie>& pulaPytan) {
    // Otwarcie pliku z pytaniami i sprawdzenie, czy zosta³ poprawnie otwarty
    ifstream plik(nazwaPliku);
    if (!plik) {
        cerr << "Nie mo¿na otworzyæ pliku: " << nazwaPliku << endl;
        return;
    }

    while (true) {
        // Zmienna pomocnicza na jedno pytanie
        Pytanie p;

        // Jeœli nie uda siê wczytaæ linii – koñczymy pêtlê
        if (!getline(plik, p.tresc)) break;

        // Wczytanie odpowiedzi a, b, c, d
        getline(plik, p.a);
        getline(plik, p.b);
        getline(plik, p.c);
        getline(plik, p.d);

        // Wczytanie poprawnej odpowiedzi (pojedynczy znak: a/b/c/d)
        plik >> p.poprawna;
        // Usuniêcie znaku nowej linii po wczytaniu znaku
        plik.ignore();

        // Dodanie wczytanego pytania do podanego wektora
        pulaPytan.push_back(p);
    }

    plik.close();
}

// Funkcja wczytuj¹ca pliki
void wczytajPliki() {
    // Wczytanie pytañ do wektorów
    wczytajPytania("p£atwe.txt", ³atwe);
    wczytajPytania("pŒrednie.txt", œrednie);
    wczytajPytania("pTrudne.txt", trudne);

    // Losowe przemieszanie kolejnoœci pytañ w wektorach
    // generator liczb pseudolosowych Mersenne'a
    std::mt19937 gen(time(nullptr));
    shuffle(³atwe.begin(), ³atwe.end(), gen);
    shuffle(œrednie.begin(), œrednie.end(), gen);
    shuffle(trudne.begin(), trudne.end(), gen);
}
