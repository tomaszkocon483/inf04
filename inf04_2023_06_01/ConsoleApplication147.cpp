//************************************************
//nazwa funkcji : eratostenes
//parametry wejściowe : tablica - wektor wartości logicznych
//wartość zwracana : brak
//informacje : funkcja wyznacza liczby pierwsze
//             za pomocą sita Eratostenesa
//autor : numer zdającego
//************************************************

#include <iostream>
#include <string>
#include <vector>
using namespace std;
void eratostenes(vector<bool>&tablica){
    tablica[0] = false;
    tablica[1] = false;
    for (int i = 2; i * i < tablica.size(); i++) {
        if (tablica[i] == true) {
            for (int j = i * i; j < tablica.size(); j += i) {
                tablica[j] = false;
            }
        }
    }
    
}
int main()
{
    vector<bool>tablica;
    for (int i = 0; i <= 100; i++) {
        tablica.push_back(true);
    }
    eratostenes(tablica);
    for (int i = 0; i <= 100; i++) {
        if (tablica[i] == true) {
            cout << i << endl;
        }
    }
}

