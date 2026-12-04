#include "h.h"
#include "style.h"
#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Polish");
    // Wczytanie plików
    wczytajPliki();

    // Przywitanie
    cout << CYAN << "DROGA UŻYTKOWNICZKO, WITAJ W GRZE 10 PYTAŃ!\nProgi gwarantowane to 3 zł i 6 zł\n" << RESET;
    cout << MAGENTA << "\nZaczynasz od 1 poziomu trudności - ŁATWY" << RESET;

    // Próg gwarantowany - początkowy zero
    int gwarantowana = 0;

    // Pętla obsługująca pytania po kolei
    for (int i = 0; i < 10; i++) {

        // Sprawdzenie, czy koło ratunkowe jest dostępne
        if (czyKolo50Dostepne()) {
            cout << YELLOW << "\n(Wpisz '5' aby użyć koła 50 na 50). ";
        }
        cout << YELLOW << "Jeśli chcesz zakończyć grę wciśnij w.\n" << RESET;

        // Struktura przechowująca aktualne pytanie
        Pytanie aktualne;

        // Wybór poziomu trudności
        if (i < 3) {aktualne = łatwe[i];}               // pytania 1–3 -> łatwe
        else if (i < 6) {aktualne = średnie[i - 3];}    // pytania 4–6 -> średnie
        else {aktualne = trudne[i - 6];}                // pytania 7–10 -> trudne

        // Wyświetlenie pytania i odpowiedzi
        cout << "   " << aktualne.tresc << endl;
        cout << "a) " << aktualne.a << endl;
        cout << "b) " << aktualne.b << endl;
        cout << "c) " << aktualne.c << endl;
        cout << "d) " << aktualne.d << endl;

        // Pobranie odpowiedzi od użytkownika
        char odp;
        cout << "\nTwoja odpowiedź (a/b/c/d) ";
        if (czyKolo50Dostepne()) cout << "lub koło ";
        cout << "lub koniec gry: ";
        cin >> odp;
        odp = tolower(odp);

        // Obsługa koła ratunkowego 50 na 50
        if (odp == '5' && czyKolo50Dostepne()) {
            kolo50na50(aktualne);
            cout << "Jeśli chcesz zakończyć grę wciśnij w.\n\nTwoja odpowiedź: ";
            cin >> odp;
            odp = tolower(odp);
        }

        // Zakończenie gry przez użytkownika
        if (odp == 'w') {
            cout << BLUE << "Wygrałaś " << i << "zł!\n" << RESET;
            return 0;
        }

        // Niepoprawna odpowiedź - zakończenie gry
        if (odp != aktualne.poprawna) {
            cout << RED << "To niestety zła odpowiedź :( Koniec gry :((" << BLUE << " Wygrałaś " << gwarantowana << "zł.\n" << RESET;
            cout << "Poprawna odpowiedź: " << aktualne.poprawna << "\n\n";
            return 0;
        }

        // Poprawna odpowiedź - kontynuacja gry
        cout << GREEN << "Brawo! To jest dobra odpowiedź!" << RED << " <3" << BLUE << " Wygrałaś " << i + 1 << "zł!\n\n" << RESET;

        // Progi gwarantowane
        if (i == 2) {
            gwarantowana = 3;
            cout << MAGENTA << "OSIĄGNĘŁAŚ PRÓG GWARANTOWANY 3 zł!\nPrzechodzisz na poziom trudności - ŚREDNI\n" << RESET;
        }
        if (i == 5) {
            gwarantowana = 6;
            cout << MAGENTA << "OSIĄGNĘŁAŚ PRÓG GWARANTOWANY 6 zł!\nTo już ostatni poziom trudności - TRUDNY\n" << RESET;
        }
    }

    // Wygrana całej gry
    cout << GREEN << "GRATULACJE! Wygrałaś grę 10 pytań!\n" << RESET;
}
