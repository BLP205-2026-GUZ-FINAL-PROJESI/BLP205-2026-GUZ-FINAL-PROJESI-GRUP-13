# Görev Dağılımı - Grup 13

Proje: Kampüs Kütüphanesi ve Öğrenci Hizmetleri Otomasyonu (BLP 205 Veri Yapıları)

| Modül | Ad Soyad | Öğrenci No | GitHub | Fonksiyonlar / Dosyalar | Test Ettiği Bölümler | Ortak Çalışmalar |
|---|---|---|---|---|---|---|
| Modül 1: Bağlı listeler ve dosya işlemleri | - | - | - | `modul1.h`, `modul1.cpp` | - | - |
| Modül 2: Stack ve Queue | Muhammed Furkan Gençkurt | 202507012084 | mFurkanGenckurt | `modul2.h`, `modul2.cpp`: `stackPush`, `stackPop`, `stackPeek`, `stackListele`, `stackTemizle`, `queueEnqueue`, `queueDequeue`, `queueListele`, `queueTemizle`, `ornekOgrencileriYukle`, `modul2Menu` | Boş yığın ve boş kuyruk, LIFO ve FIFO sırası, hatalı menü girişi, çıkışta bellek temizliği | `ortak.h` ve `ortak.cpp` (Kitap yapısı, `sayiOku`, `metinOku`), ana menü (`main.cpp`), README, test senaryoları, ekran görüntüleri |
| Modül 3: Sıralama ve arama | Bora Sözen | 202507012075 | Lungopls | `modul3.h`, `modul3.cpp`: `listedenDiziyeAktar`, `diziyeEkle`, `bubbleSortSayfa`, `insertionSortSayfa`, `quickSortID`, `quickSort`, `bolumle`, `takasEt`, `binarySearchID`, `diziyiYazdir`, `ornekKitapListesiOlustur`, `modul3Menu`, `modul3Temizle` | Sıralama sonuçları ve sayaçlar, Binary Search ile bulunan ve bulunamayan ID | Örnek kitap listesi, Modül 3 ekran görüntüleri |
| Modül 4: Graf ve kampüs rotası | - | - | - | `modul4.h`, `modul4.cpp` | - | - |

Grup üyeleri: Eren Norçin, Doğukan Yıldırım, Bora Sözen, Muhammed Furkan Gençkurt. Boş satırları modülü alan arkadaşlar dolduracak.

## Notlar

- `Kitap` yapısı ile `sayiOku` ve `metinOku` fonksiyonları `ortak.h` içinde, tüm modüller bunları kullanır.
- Her modülün menüsü `modulXMenu()` adıyla ana menüye bağlanır. Modül dosyalarında `main()` olmaz.
- Modül 1, kitap listesinin başını Modül 3 için `kitapBas` adıyla paylaşır.
