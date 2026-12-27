#include <iostream>
#include <vector>
#include <string>
using namespace std;
char sprawdz_plec(int tablica[11]) {
    char plec;
    if (tablica[10] % 2 == 0) {
        plec = 'k';
    }
    else {
        plec = 'm';
    }
    return plec;
}
bool sprawdz_poprawnosc(int tablica[11]) {
    int suma = tablica[0] * 1 + tablica[1] * 3 + tablica[2] * 7 + tablica[3] * 9 + tablica[4] * 1 + tablica[5] * 3 + tablica[6] * 7 + tablica[7] * 9 + tablica[8] * 1 + tablica[9] * 3;
    suma = suma % 10;
    int m = suma;
    int r;
    if (m == 0) {
        r = 0;
    }
    else {
        r = 10 - m;
    }
    if (r == tablica[10]) {
        return true;
    }
    else {
        return false;
    }
}
int main()
{
    setlocale(LC_ALL, "pl-PL");
    int tablica[11] = { 5,5,0,3,0,1,0,1,1,9,3 };
    char plec = sprawdz_plec(tablica);
    if (plec == 'k') {
        cout << "Kobieta" << endl;
    }
    else {
        cout << "Mężczyzna" << endl;
    }
    bool wynik = sprawdz_poprawnosc(tablica);
    if (wynik == 0) {
        cout << "Niepoprawny numer pesel" << endl;
    }
    else {
        cout << "Poprawny numer pesel" << endl;
    }
}
