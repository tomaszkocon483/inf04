#include <iostream>
#include <string>
using namespace std;
class film {
protected:
    string tytul;
    int liczba_wypozyczen;
public:
    film() {
        tytul = "";
        liczba_wypozyczen = 0;
    }
    void ustaw_tytul(string tytul_podany) {
        tytul = tytul_podany;
    }
    string pobierz_tytul() {
        return tytul;
    }
    int pobierz_liczbe() {
        return liczba_wypozyczen;
    }
    void zwieksz_liczbe() {
        liczba_wypozyczen += 1;
    }
};
int main()
{
    film f;
    f.ustaw_tytul("abc");
    cout << f.pobierz_tytul() << endl;
    cout << f.pobierz_liczbe() << endl;
    f.zwieksz_liczbe();
    cout << f.pobierz_liczbe() << endl;
}
