#include <iostream>
#include <vector>
#include <ctime>
using namespace std;
void sortowanie_babelkowe(vector<int>&tablica) {
    for (int i = 0; i < tablica.size(); i++) {
        for (int j = 0; j < tablica.size() - i - 1; j++) {
            if (tablica[j+ 1] < tablica[j]) {
                swap(tablica[j +1], tablica[j]);
            }
        }
    }
}
int main()
{
    srand(time(NULL));
    vector<int>tablica;
    for (int i = 0; i < 100; i++) {
        int liczba = rand() % 1000 + 1;
        tablica.push_back(liczba);
    
    }
    sortowanie_babelkowe(tablica);
    for (int i = 0; i < tablica.size(); i++) {
        cout << tablica[i] << endl;

    }
}
