#include <iostream>
#include <string>
using namespace std;
class Osoba {
    int identyfikator;
    string imie_osoby;
public:
    static int liczba_instancji;
    Osoba(){
        identyfikator = 0;
        imie_osoby = "";
        liczba_instancji += 1;
    }
    Osoba(int id, string imie) {
        identyfikator = id;
        imie_osoby = imie;
        liczba_instancji += 1;
    }
    Osoba(const Osoba& nowy) {
        identyfikator = nowy.identyfikator;
        imie_osoby = nowy.imie_osoby;
        liczba_instancji += 1;
    }
    void wypisz_dane(string imie2) {
        if (imie_osoby.length() <= 0) {
            cout << "Brak danych" << endl;
        }
        else {
            cout << "Cześć " << imie2 << ", mam na imię " << imie_osoby << endl;
        }
    }
};
int Osoba::liczba_instancji = 0;
int main()
{
    setlocale(LC_ALL, "pl-PL");
    cout << "Liczba zarejestrowanych osób to " << Osoba::liczba_instancji << endl;
    Osoba o1;
    int id;
    string imie;
    cout << "Podaj id" << endl;
    cin >> id;
    cout << "Podaj imię" << endl;
    cin >> imie;
    
    Osoba o2(id, imie);
    Osoba o3 = o2;
    o1.wypisz_dane("Jan");
    o2.wypisz_dane("Jan");
    o3.wypisz_dane("Jan");
    cout << "Liczba zarejestrowanych osób to " << Osoba::liczba_instancji;

}
