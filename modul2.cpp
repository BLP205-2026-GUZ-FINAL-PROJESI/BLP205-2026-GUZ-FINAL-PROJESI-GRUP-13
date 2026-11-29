// Modul 2: Yigin (Stack) ve Kuyruk (Queue)
// Sorumlu: Muhammed Furkan Genckurt

#include <iostream>
#include <string>
#include "modul2.h"
#include "ortak.h"
using namespace std;

// Yigin dugumu: bir islem kaydi ve altindaki dugum
struct Islem {
    string aciklama;
    Islem* alt;
};

Islem* yiginTepe = NULL;  // yiginin en ustu, bossa NULL

// Yeni islemi yiginin en ustune ekler
void stackPush(string yazi) {
    Islem* yeni = new Islem;
    yeni->aciklama = yazi;
    yeni->alt = yiginTepe;
    yiginTepe = yeni;
}

// En ustteki islemi gosterir, yigindan cikarmaz
void stackPeek() {
    if (yiginTepe == NULL) {
        cout << "Yigin bos." << endl;
        return;
    }
    cout << "Son islem: " << yiginTepe->aciklama << endl;
}

// En ustteki islemi yigindan cikarir ve bellekten siler
void stackPop() {
    if (yiginTepe == NULL) {
        cout << "Yigin bos, cikarilacak islem yok." << endl;
        return;
    }
    Islem* silinecek = yiginTepe;
    cout << "Gecmisten cikarildi: " << silinecek->aciklama << endl;
    yiginTepe = yiginTepe->alt;
    delete silinecek;
}

// Yigini en usten en alta dogru listeler
void stackListele() {
    if (yiginTepe == NULL) {
        cout << "Yigin bos." << endl;
        return;
    }
    Islem* gecici = yiginTepe;
    while (gecici != NULL) {
        cout << gecici->aciklama << endl;
        gecici = gecici->alt;
    }
}

// Program kapanirken tum dugumleri bellekten siler
void stackTemizle() {
    while (yiginTepe != NULL) {
        Islem* silinecek = yiginTepe;
        yiginTepe = yiginTepe->alt;
        delete silinecek;
    }
}

// Kuyruk dugumu: odunc kitap bekleyen ogrenci kaydi
struct Ogrenci {
    string ogrenciNo;
    string adSoyad;
    string kitap;
    Ogrenci* sonraki;
};

Ogrenci* kuyrukBas = NULL;  // siradaki ilk ogrenci
Ogrenci* kuyrukSon = NULL;  // siranin en sonundaki ogrenci

// Ogrenciyi siranin sonuna ekler
void queueEnqueue(string ogrenciNo, string adSoyad, string kitap) {
    Ogrenci* yeni = new Ogrenci;
    yeni->ogrenciNo = ogrenciNo;
    yeni->adSoyad = adSoyad;
    yeni->kitap = kitap;
    yeni->sonraki = NULL;

    if (kuyrukBas == NULL) {
        kuyrukBas = yeni;
    } else {
        kuyrukSon->sonraki = yeni;
    }
    kuyrukSon = yeni;

    // Islem gecmisine kaydedilir
    stackPush("Siraya eklendi: " + adSoyad + " - " + kitap);
}

// Siradaki ilk ogrenciye kitabi verir ve onu siradan cikarir
void queueDequeue() {
    if (kuyrukBas == NULL) {
        cout << "Sira bos, bekleyen ogrenci yok." << endl;
        return;
    }
    Ogrenci* silinecek = kuyrukBas;
    cout << "Kitap verildi: " << silinecek->adSoyad
         << " (" << silinecek->ogrenciNo << ") - " << silinecek->kitap << endl;

    // Islem gecmisine kaydedilir
    stackPush("Kitap verildi: " + silinecek->adSoyad + " - " + silinecek->kitap);

    kuyrukBas = kuyrukBas->sonraki;
    if (kuyrukBas == NULL) {
        kuyrukSon = NULL;
    }
    delete silinecek;
}

// Sirayi bastan sona (ilk gelen ilk sirada) listeler
void queueListele() {
    if (kuyrukBas == NULL) {
        cout << "Sira bos." << endl;
        return;
    }
    Ogrenci* gecici = kuyrukBas;
    int sira = 1;
    while (gecici != NULL) {
        cout << sira << ". " << gecici->adSoyad << " (" << gecici->ogrenciNo
             << ") - " << gecici->kitap << endl;
        gecici = gecici->sonraki;
        sira++;
    }
}

// Program kapanirken kuyruktaki tum dugumleri bellekten siler
void queueTemizle() {
    while (kuyrukBas != NULL) {
        Ogrenci* silinecek = kuyrukBas;
        kuyrukBas = kuyrukBas->sonraki;
        delete silinecek;
    }
    kuyrukSon = NULL;
}

// Program acilisinda test icin ornek ogrenciler ekler
void ornekOgrencileriYukle() {
    queueEnqueue("2025001", "Ali Yilmaz", "Simyaci");
    queueEnqueue("2025002", "Ayse Kaya", "Suc ve Ceza");
    queueEnqueue("2025003", "Mehmet Demir", "Kurk Mantolu Madonna");
}

// Modul 2 alt menusu
void modul2Menu() {
    int secim;
    string ogrenciNo, adSoyad, kitap;

    do {
        cout << endl << "--- MODUL 2: YIGIN (STACK) VE KUYRUK (QUEUE) ---" << endl;
        cout << "1. Odunc sirasina ogrenci ekle (Enqueue)" << endl;
        cout << "2. Siradaki ogrenciye kitap ver (Dequeue)" << endl;
        cout << "3. Bekleme sirasini listele (FIFO)" << endl;
        cout << "4. Islem gecmisini listele (LIFO)" << endl;
        cout << "5. Son islemi goster (Peek)" << endl;
        cout << "6. Son islemi gecmisten cikar (Pop)" << endl;
        cout << "0. Ana menuye don" << endl;
        cout << "Seciminiz: ";
        secim = sayiOku();

        switch (secim) {
            case 1:
                cout << "Ogrenci no: ";
                ogrenciNo = metinOku();
                cout << "Ad soyad: ";
                adSoyad = metinOku();
                cout << "Istenen kitap: ";
                kitap = metinOku();
                queueEnqueue(ogrenciNo, adSoyad, kitap);
                cout << adSoyad << " siraya eklendi." << endl;
                break;
            case 2:
                queueDequeue();
                break;
            case 3:
                cout << "Bekleme sirasi (ilk gelen en basta):" << endl;
                queueListele();
                break;
            case 4:
                cout << "Islem gecmisi (en son yapilan en ustte):" << endl;
                stackListele();
                break;
            case 5:
                stackPeek();
                break;
            case 6:
                stackPop();
                break;
            case 0:
                break;
            default:
                cout << "Gecersiz secim, 0 ile 6 arasinda bir sayi girin." << endl;
        }
    } while (secim != 0);
}

