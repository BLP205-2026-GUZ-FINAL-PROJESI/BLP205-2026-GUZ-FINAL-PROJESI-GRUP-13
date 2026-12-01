#include <iostream>
#include <string>
#include "ortak.h"
using namespace std;

int sayiOku() {
    int sayi;
    while (!(cin >> sayi)) {
        cout << "Lutfen bir sayi girin: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    cin.ignore(1000, '\n');  // satirin kalanini temizler, sonraki metinOku bozulmasin
    return sayi;
}

// Girilen metnin bos olup olmadigini kontrol eder (sadece bosluk da bos sayilir)
bool bosMu(string metin) {
    for (unsigned int i = 0; i < metin.length(); i++) {
        if (metin[i] != ' ') {
            return false;
        }
    }
    return true;
}

string metinOku() {
    string metin;
    getline(cin, metin);
    while (bosMu(metin)) {
        cout << "Bos birakilamaz, tekrar girin: ";
        getline(cin, metin);
    }
    return metin;
}
