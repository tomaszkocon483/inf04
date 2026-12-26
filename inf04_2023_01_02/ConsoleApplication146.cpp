//************************************************
// klasa: notatka
// opis: Reprezentuje notatkę zawierającą tytuł i treść
// pola:
// liczba_notatek - przechowuje liczbę utworzonych notatek
// identyfikator - przechowuje unikalny identyfikator notatki
// tytul_notatki - przechowuje tytuł notatki
// tresc_notatki - przechowuje treść notatki
// autor: <numer zdającego>
//************************************************
#include <iostream>
#include <string>
using namespace std;
class notatka {
    static int liczba_notatek;
    int identyfikator;
protected:
    string tytul_notatki;
    string tresc_notatki;
public:
    notatka(string tytul, string tresc) {
        liczba_notatek += 1;
        identyfikator = liczba_notatek;
        tytul_notatki = tytul;
        tresc_notatki = tresc;
    }
    void wyswietl_tresc() {
        cout << "Tytuł notatki: " << tytul_notatki << endl;
        cout << "Treść notatki: " << tresc_notatki << endl;
    }
    void diagnostyczna() {
        cout << liczba_notatek << ";" << identyfikator << ";" << tytul_notatki << ";" << tresc_notatki << endl;
    }
};
int notatka::liczba_notatek = 0;
int main()
{
    setlocale(LC_ALL, "pl-PL");
    notatka n("abc", "def");
    n.wyswietl_tresc();
    n.diagnostyczna();
    notatka n2("xyz", "123");
    n2.wyswietl_tresc();
    n2.diagnostyczna();
}

