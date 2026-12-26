//******************************************************
//nazwa funkcji : <wartownik>
//argumenty : <tablica> - <losowe wartosci z zakresu od 1 do 100>
// <szukana> - <zmienna typu calkowitego przechowujaca szukana wartosc podana przez uzytkownika>
//
//typ zwracany : <wartosc calkowita>, <indeks w przypadku znalezienia liczby szukanej podanej przez uzytkownika lub -1 jesli tej liczby nie ma w tablicy>
//informacje : <jest to algorytm przeszukujacy tablice z wartownikiem>
//autor : <numer zdającego>
//****************************************************
#include <iostream>
#include <vector>
#include <ctime>
using namespace std;
int wartownik(vector<int>tablica, int szukana) {
    tablica.push_back(szukana);
    int indeks = 0;
    while (indeks < tablica.size() - 1) {
        if (tablica[indeks] == szukana) {
            return indeks;
            
        }
        indeks += 1;
    }
    return -1;
}
vector<int>wypelnij_tablice() {
    vector<int>tablica;
    for (int i = 0; i < 50; i++) {
        int liczba = rand() % 100 + 1;
        tablica.push_back(liczba);
    }
    return tablica;
}
int main()
{
    srand(time(NULL));
    setlocale(LC_ALL, "pl-PL");
    vector<int>liczby = wypelnij_tablice();
    int wartosc;
    cout << "Podaj wartość szukana" << endl;
    cin >> wartosc;
    cout << wartownik(liczby, wartosc) << endl;
    for (int i = 0; i < liczby.size(); i++) {
        cout << liczby[i] << " ";
    }
}
