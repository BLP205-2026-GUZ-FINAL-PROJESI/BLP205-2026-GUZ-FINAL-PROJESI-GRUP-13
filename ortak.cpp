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

// Metinde rakam olup olmadigini kontrol eder
bool rakamVarMi(string metin) {
    for (unsigned int i = 0; i < metin.length(); i++) {
        if (metin[i] >= '0' && metin[i] <= '9') {
            return true;
        }
    }
    return false;
}

// Metnin sadece rakamlardan olusup olusmadigini kontrol eder
bool sadeceRakamMi(string metin) {
    for (unsigned int i = 0; i < metin.length(); i++) {
        if (metin[i] < '0' || metin[i] > '9') {
            return false;
        }
    }
    return true;
}

string isimOku() {
    string isim = metinOku();
    while (rakamVarMi(isim)) {
        cout << "Rakam iceremez, tekrar girin: ";
        isim = metinOku();
    }
    return isim;
}

string numaraOku() {
    string numara = metinOku();
    while (!sadeceRakamMi(numara)) {
        cout << "Sadece rakam girin: ";
        numara = metinOku();
    }
    return numara;
}
