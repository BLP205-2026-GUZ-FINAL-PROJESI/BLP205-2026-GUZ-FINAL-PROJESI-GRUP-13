#ifndef MODUL2_H
#define MODUL2_H

#include <string>

// Yigin (Stack): islem gecmisi
void stackPush(std::string yazi);
void stackPeek();
void stackPop();
void stackListele();
void stackTemizle();

// Kuyruk (Queue): odunc bekleme sirasi
void queueEnqueue(std::string ogrenciNo, std::string adSoyad, std::string kitap);
void queueDequeue();
void queueListele();
void queueTemizle();

// Ornek veri ve alt menu
void ornekOgrencileriYukle();
void modul2Menu();

#endif

