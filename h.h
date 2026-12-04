#include <string>
#include <vector>
using namespace std;

// Struktura pytania
struct Pytanie {
    string tresc, a, b, c, d;
    char poprawna;
};

// Globalne wektory pytañ - deklaracja
extern vector<Pytanie> ³atwe;
extern vector<Pytanie> œrednie;
extern vector<Pytanie> trudne;

// Deklaracje funkcji
void wczytajPytania(string nazwaPliku, vector<Pytanie>& pulaPytañ);
void wczytajPliki();
bool kolo50na50(const Pytanie& p);
bool czyKolo50Dostepne();
