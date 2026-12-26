//**********************************************
//nazwa funkcji : <nwd>
//opis funkcji : <oblicza najwiekszy dzielnik>
//parametry : <int a - liczba calkowta
//    int b - liczba calkowta>
//    zwracany typ i opis : <liczba calkowita, w tym przypadku liczba a>
//    autor : <000000000000>
//    ***********************************************
#include <iostream>
using namespace std;
int nwd(int a, int b) {
    while (a != b) {
        if (a > b) {
            a = a - b;
        }
        else {
            b = b - a;
        }
    }
    return a;
}
int main()
{
    setlocale(LC_ALL, "pl-PL");
    int a, b;
    cout << "Podaj liczbę a i b" << endl;
    cin >> a;
    cin >> b;
    cout << "NWD wynosi: "<<nwd(a, b);
}
