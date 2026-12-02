#include <iostream>
#include "ortak.h"
#include "modul2.h"
#include "modul3.h"
using namespace std;

int main() {
    int secim;

    ornekOgrencileriYukle();
    ornekKitapListesiOlustur();
    cout << "Ornek veriler yuklendi." << endl;

    do {
        cout << endl << "--- KAMPUS KUTUPHANESI OTOMASYONU ---" << endl;
        cout << "1. Kitap Katalogu ve Duyurular" << endl;
        cout << "2. Islem Gecmisi ve Odunc Sirasi" << endl;
        cout << "3. Kitap Siralama ve Arama" << endl;
        cout << "4. Kampus Rota Analizi" << endl;
        cout << "0. Cikis" << endl;
        cout << "Seciminiz: ";
        secim = sayiOku();

        switch (secim) {
            case 1:
                cout << "Modul 1 henuz eklenmedi." << endl;
                break;
            case 2:
                modul2Menu();
                break;
            case 3:
                modul3Menu();
                break;
            case 4:
                cout << "Modul 4 henuz eklenmedi." << endl;
                break;
            case 0:
                cout << "Bellek temizleniyor, programdan cikiliyor." << endl;
                break;
            default:
                cout << "Gecersiz secim, 0 ile 4 arasinda bir sayi girin." << endl;
        }
    } while (secim != 0);

    // new ile olusturulan tum dugumler silinir
    stackTemizle();
    queueTemizle();
    modul3Temizle();
    return 0;
}
