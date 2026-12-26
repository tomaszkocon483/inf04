#include <iostream>
#include <vector>
#include <algorithm>
/********************************************************
* nazwa funkcji: <znajdz_maks>
* parametry wejściowe: <brak>
* wartość zwracana: <zwraca maksymalny element z tablicy>
* autor: <numer PESEL zdającego>
* ****************************************************/
using namespace std;
class Liczby {
    vector<int>tablica;
    int znajdz_maks() {
        int maksymalna = -1;
        for (int i = 0; i < 10; i++) {
            if (tablica[i] > maksymalna) {
                maksymalna = tablica[i];
            }
        }
        return maksymalna;
    }
public:
    void sortowanie_wybieranie() {
        for (int i = 0; i < tablica.size(); i++) {
            int min = i;
            for (int j = i + 1; j < tablica.size(); j++) {
                if (tablica[min] < tablica[j]) {
                    min = j;
                }
            }
            swap(tablica[min], tablica[i]);
        }
    }
    void wpisz_dane() {
        for (int i = 0; i < 10; i++) {
            int liczba;
        cout << "Podaj liczbę" << endl;
        cin >> liczba;
        tablica.push_back(liczba);
    }
   
}
void wyswietl_dane() {
    for (int i = 0; i < tablica.size(); i++) {
        cout << tablica[i] << " ";
    }
    cout << endl;
    cout << "Maksymalny element" << znajdz_maks() << endl;
}
};
int main()
{
    setlocale(LC_ALL, "pl-PL");
    Liczby l;
    l.wpisz_dane();
    l.sortowanie_wybieranie();
    l.wyswietl_dane();
}
