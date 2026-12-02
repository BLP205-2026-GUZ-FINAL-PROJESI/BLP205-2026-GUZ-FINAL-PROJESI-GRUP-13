#include <iostream>
#include <string>
#include "ortak.h"
#include "modul3.h"
using namespace std;

const int MAX_KITAP = 20;
Kitap kitapDizisi[MAX_KITAP];  // siralama ve arama icin kitap dizisi
int diziBoyutu = 0;             // dizideki kitap sayisi

// Diziye yeni bir kitap ekler
void diziyeEkle(int id, string ad, string yazar, int sayfa) {
    kitapDizisi[diziBoyutu].id = id;
    kitapDizisi[diziBoyutu].ad = ad;
    kitapDizisi[diziBoyutu].yazar = yazar;
    kitapDizisi[diziBoyutu].sayfa = sayfa;
    diziBoyutu++;
}

// Bagli listedeki kitaplari bastan sona gezip diziye kopyalar
void listedenDiziyeAktar(Kitap* bas) {
    diziBoyutu = 0;
    Kitap* gecici = bas;
    while (gecici != NULL && diziBoyutu < MAX_KITAP) {
        diziyeEkle(gecici->id, gecici->ad, gecici->yazar, gecici->sayfa);
        gecici = gecici->next;
    }
}

// Modul 1 eklenene kadar kullanilan ornek kitap listesi
Kitap* ornekListeBas = NULL;
Kitap* ornekListeSon = NULL;

// Ornek listenin sonuna kitap ekler
void ornekListeyeEkle(int id, string ad, string yazar, int sayfa) {
    Kitap* yeni = new Kitap;
    yeni->id = id;
    yeni->ad = ad;
    yeni->yazar = yazar;
    yeni->sayfa = sayfa;
    yeni->next = NULL;
    yeni->prev = ornekListeSon;

    if (ornekListeBas == NULL) {
        ornekListeBas = yeni;
    } else {
        ornekListeSon->next = yeni;
    }
    ornekListeSon = yeni;
}

// Program acilisinda ornek kitap listesini olusturur
void ornekKitapListesiOlustur() {
    ornekListeyeEkle(104, "Simyaci", "Paulo Coelho", 188);
    ornekListeyeEkle(101, "Suc ve Ceza", "Dostoyevski", 687);
    ornekListeyeEkle(106, "Kurk Mantolu Madonna", "Sabahattin Ali", 160);
    ornekListeyeEkle(102, "Sefiller", "Victor Hugo", 1724);
    ornekListeyeEkle(105, "Hayvan Ciftligi", "George Orwell", 152);
    ornekListeyeEkle(103, "Kucuk Prens", "Saint-Exupery", 96);
}

// Program kapanirken ornek listenin dugumlerini siler
void modul3Temizle() {
    while (ornekListeBas != NULL) {
        Kitap* silinecek = ornekListeBas;
        ornekListeBas = ornekListeBas->next;
        delete silinecek;
    }
    ornekListeSon = NULL;
}

// Dizideki kitaplari sirayla yazdirir
void diziyiYazdir() {
    for (int i = 0; i < diziBoyutu; i++) {
        cout << kitapDizisi[i].id << " | " << kitapDizisi[i].ad << " | "
             << kitapDizisi[i].yazar << " | " << kitapDizisi[i].sayfa << " sayfa" << endl;
    }
}

// Bubble Sort: kitaplari sayfa sayisina gore kucukten buyuge siralar
void bubbleSortSayfa() {
    int karsilastirma = 0;
    int takas = 0;

    for (int i = 0; i < diziBoyutu - 1; i++) {
        for (int j = 0; j < diziBoyutu - 1 - i; j++) {
            karsilastirma++;
            if (kitapDizisi[j].sayfa > kitapDizisi[j + 1].sayfa) {
                Kitap gecici = kitapDizisi[j];
                kitapDizisi[j] = kitapDizisi[j + 1];
                kitapDizisi[j + 1] = gecici;
                takas++;
            }
        }
    }

    diziyiYazdir();
    cout << "Karsilastirma: " << karsilastirma << ", Takas: " << takas << endl;
}

// Insertion Sort: kitaplari sayfa sayisina gore kucukten buyuge siralar
void insertionSortSayfa() {
    int karsilastirma = 0;
    int kaydirma = 0;

    for (int i = 1; i < diziBoyutu; i++) {
        Kitap secilen = kitapDizisi[i];
        int j = i - 1;

        while (j >= 0) {
            karsilastirma++;
            if (kitapDizisi[j].sayfa > secilen.sayfa) {
                kitapDizisi[j + 1] = kitapDizisi[j];
                kaydirma++;
                j--;
            } else {
                break;
            }
        }
        kitapDizisi[j + 1] = secilen;
    }

    diziyiYazdir();
    cout << "Karsilastirma: " << karsilastirma << ", Kaydirma: " << kaydirma << endl;
}

int qsKarsilastirma = 0;  // Quick Sort karsilastirma sayaci
int qsTakas = 0;          // Quick Sort takas sayaci

// Dizideki iki kitabin yerini degistirir (ayni yerse bir sey yapmaz)
void takasEt(int a, int b) {
    if (a == b) {
        return;
    }
    Kitap gecici = kitapDizisi[a];
    kitapDizisi[a] = kitapDizisi[b];
    kitapDizisi[b] = gecici;
    qsTakas++;
}

// Son kitabi pivot secer, ID'si kucukleri sola toplar, pivotun yeni yerini dondurur
int bolumle(int bas, int son) {
    int pivot = kitapDizisi[son].id;
    int i = bas - 1;

    for (int j = bas; j < son; j++) {
        qsKarsilastirma++;
        if (kitapDizisi[j].id < pivot) {
            i++;
            takasEt(i, j);
        }
    }
    takasEt(i + 1, son);
    return i + 1;
}

// Diziyi pivotun soluna ve sagina ayirip her parcayi ayri siralar
void quickSort(int bas, int son) {
    if (bas < son) {
        int pivotYeri = bolumle(bas, son);
        quickSort(bas, pivotYeri - 1);
        quickSort(pivotYeri + 1, son);
    }
}

// Quick Sort: kitaplari ID'ye gore kucukten buyuge siralar
void quickSortID() {
    qsKarsilastirma = 0;
    qsTakas = 0;
    quickSort(0, diziBoyutu - 1);

    diziyiYazdir();
    cout << "Karsilastirma: " << qsKarsilastirma << ", Takas: " << qsTakas << endl;
}

// Binary Search: ID'ye gore sirali dizide kitabi arar, adim sayisini gosterir
void binarySearchID(int arananID) {
    int bas = 0;
    int son = diziBoyutu - 1;
    int adim = 0;

    while (bas <= son) {
        adim++;
        int orta = (bas + son) / 2;

        if (kitapDizisi[orta].id == arananID) {
            cout << arananID << " numarali kitap " << adim << " adimda bulundu: "
                 << kitapDizisi[orta].ad << " - " << kitapDizisi[orta].yazar << endl;
            return;
        } else if (kitapDizisi[orta].id < arananID) {
            bas = orta + 1;   // aranan sag yarida
        } else {
            son = orta - 1;   // aranan sol yarida
        }
    }
    cout << arananID << " numarali kitap bulunamadi (" << adim << " adim)." << endl;
}

// Modul 3 alt menusu
void modul3Menu() {
    int secim;
    int arananID;

    do {
        cout << endl << "--- MODUL 3: SIRALAMA VE ARAMA ---" << endl;
        cout << "1. Bubble Sort ve Insertion Sort (sayfa sayisina gore)" << endl;
        cout << "2. Quick Sort (ID'ye gore) ve Binary Search" << endl;
        cout << "0. Ana menuye don" << endl;
        cout << "Seciminiz: ";
        secim = sayiOku();

        switch (secim) {
            case 1:
                listedenDiziyeAktar(ornekListeBas);
                if (diziBoyutu == 0) {
                    cout << "Listede kitap yok." << endl;
                    break;
                }
                cout << "Siralamadan once:" << endl;
                diziyiYazdir();

                cout << endl << "Bubble Sort (karmasiklik: O(n^2)):" << endl;
                bubbleSortSayfa();

                listedenDiziyeAktar(ornekListeBas);
                cout << endl << "Insertion Sort (karmasiklik: O(n^2)):" << endl;
                insertionSortSayfa();
                break;
            case 2:
                listedenDiziyeAktar(ornekListeBas);
                if (diziBoyutu == 0) {
                    cout << "Listede kitap yok." << endl;
                    break;
                }
                cout << "Quick Sort (karmasiklik: O(n log n)):" << endl;
                quickSortID();

                cout << endl << "Aranacak kitap ID'si: ";
                arananID = sayiOku();
                binarySearchID(arananID);
                break;
            case 0:
                break;
            default:
                cout << "Gecersiz secim, 0 ile 2 arasinda bir sayi girin." << endl;
        }
    } while (secim != 0);
}
