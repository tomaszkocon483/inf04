#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;
class Klasa {
public:
    static int licz_samogloski(wstring tekst) {
        vector<wchar_t> samogloski = {
     L'a', L'ą', L'e', L'ę', L'i', L'o', L'ó', L'u', L'y',
     L'A', L'Ą', L'E', L'Ę', L'I', L'O', L'Ó', L'U', L'Y'
        };
        int ilosc_samoglosek = 0;
        for (int i = 0; i < tekst.length(); i++) {
            wchar_t literka = tekst[i];
            if (find(samogloski.begin(), samogloski.end(), literka) != samogloski.end()) {
                ilosc_samoglosek += 1;
            }
        }
        return ilosc_samoglosek;
    }
    static string usun_powtorzenia(string tekst) {
        string nowy_tekst = "";
        for (int i = 0; i < tekst.length(); i++) {
            if (tekst[i] != tekst[i + 1]) {
                nowy_tekst += tekst[i];
            }
        }
        return nowy_tekst;
    }
};
int main()
{
    setlocale(LC_ALL, "pl-PL");
    cout << Klasa::licz_samogloski(L"abceę") << endl;
    cout << Klasa::usun_powtorzenia("Abba;;;") << endl;
}

