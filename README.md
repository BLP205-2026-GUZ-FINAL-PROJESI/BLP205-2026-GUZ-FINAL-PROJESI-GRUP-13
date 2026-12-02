# BLP205-2026-GUZ-FINAL-PROJESI-GRUP-13

## Kampüs Kütüphanesi ve Öğrenci Hizmetleri Otomasyonu

BLP 205 Veri Yapıları dersi final projesi. Kitap kataloğu, duyurular, ödünç bekleme sırası, işlem geçmişi ve kampüs rotalarını yöneten C++ konsol uygulaması.

## Modüller

| Modül | İçerik | Sorumlu |
|---|---|---|
| 1 | Çift yönlü bağlı liste (kitaplar), dairesel bağlı liste (duyurular), dosya işlemleri | - |
| 2 | Stack (işlem geçmişi), Queue (ödünç bekleme sırası) | Muhammed Furkan Gençkurt |
| 3 | Bubble Sort, Insertion Sort, Quick Sort, Binary Search | Bora Sözen |
| 4 | Komşuluk matrisi ile graf, BFS, DFS, Dijkstra | - |

Görev dağılımı: [GOREV_DAGILIMI.md](GOREV_DAGILIMI.md)

## Derleme ve Çalıştırma

```
g++ -std=c++11 main.cpp ortak.cpp modul2.cpp modul3.cpp -o kutuphane
./kutuphane
```

Diğer modüller eklendikçe dosyaları bu komuta eklenecek.

## Menü

```
1. Kitap Katalogu ve Duyurular
2. Islem Gecmisi ve Odunc Sirasi
3. Kitap Siralama ve Arama
4. Kampus Rota Analizi
0. Cikis
```

## Örnek Kullanım

Eklenecek.

## Testler

Yapılan testler ve sonuçları: [TEST_SENARYOLARI.md](TEST_SENARYOLARI.md)

## Bilinen Sınırlılıklar

- Modül 1 ve 4 henüz eklenmedi, ana menüde bu seçenekler "henuz eklenmedi" mesajı veriyor.
- Modül 1 olmadığı için Modül 3, kitap listesi olarak 6 kitaplık örnek bir bağlı liste kullanıyor.
- Öğrenci numarasında sadece boş olup olmadığı kontrol ediliyor, harf girilirse de kabul ediliyor.
- Programa Türkçe karakterle yazılan bilgiler bazı bilgisayarların konsolunda bozuk görünebilir.
