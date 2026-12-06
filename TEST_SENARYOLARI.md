# Test Senaryoları - Grup 13

Testler Dev-C++ ile yapıldı.

## Ana Menü ve Modül 2

| No | Test | Girdi | Beklenen | Sonuç |
|---|---|---|---|---|
| 1 | Program açılışı | Program çalıştırıldı | Örnek veriler yüklenir, sırada 3 öğrenci olur | Geçti |
| 2 | Menüde harf girişi | Ana menüde `abc` | "Lutfen bir sayi girin" mesajı | Geçti |
| 3 | Geçersiz menü seçimi | Ana menüde `9` | "Gecersiz secim" mesajı | Geçti |
| 4 | Henüz eklenmemiş modül | Ana menüde `1` | "Modul 1 henuz eklenmedi" mesajı | Geçti |
| 5 | Sıraya öğrenci ekleme (Enqueue) | Modül 2'de `1`, sonra 2025004, Zeynep Ak, Simyacı | Öğrenci sıranın sonuna eklenir | Geçti |
| 6 | Boş bilgi girişi | Öğrenci no ve ad soyad boş bırakıldı | "Bos birakilamaz" mesajı, bilgi tekrar sorulur | Geçti |
| 7 | Sırayı listeleme (FIFO) | Modül 2'de `3` | İlk gelen en başta, Zeynep en sonda | Geçti |
| 8 | İşlem geçmişini listeleme (LIFO) | Modül 2'de `4` | En son işlem (Zeynep) en üstte | Geçti |
| 9 | Son işlemi gösterme (Peek) | Modül 2'de `5` | Son işlem gösterilir, yığından silinmez | Geçti |
| 10 | Son işlemi çıkarma (Pop) | Modül 2'de `6` | Son işlem yığından çıkarılır | Geçti |
| 11 | Kitap verme (Dequeue) | Modül 2'de `2` | Kitap sıradaki ilk öğrenciye (Ali) verilir | Geçti |
| 12 | Boş sırada kitap verme (Dequeue) | Sıra boşken `2` | "Sira bos, bekleyen ogrenci yok" mesajı | Geçti |
| 13 | Boş yığından çıkarma (Pop) | Yığın boşken `6` | "Yigin bos, cikarilacak islem yok" mesajı | Geçti |
| 14 | Boş yığında son işleme bakma (Peek) | Yığın boşken `5` | "Yigin bos" mesajı | Geçti |
| 15 | Ana menüye dönüş | Modül 2'de `0` | Ana menü tekrar açılır | Geçti |
| 16 | Programdan çıkış | Ana menüde `0` | Bellek temizlenir, program kapanır | Geçti |
| 17 | Öğrenci numarasında harf | Öğrenci no olarak `20a5` | "Sadece rakam girin" mesajı, numara tekrar sorulur | Geçti |
| 18 | Ad soyadda rakam | Ad soyad olarak `Zeynep2` | "Rakam iceremez" mesajı, ad soyad tekrar sorulur | Geçti |

## Modül 3

| No | Test | Girdi | Beklenen | Sonuç |
|---|---|---|---|---|
| 19 | Bubble Sort ve Insertion Sort | Modül 3'te `1` | Kitaplar sayfa sayısına göre sıralanır, sayaçlar gösterilir (Bubble: 15 karşılaştırma, 11 takas; Insertion: 13 karşılaştırma, 11 kaydırma) | Geçti |
| 20 | Quick Sort | Modül 3'te `2` | Kitaplar ID'ye göre sıralanır (9 karşılaştırma, 3 takas) | Geçti |
| 21 | Binary Search, bulunan ID | `104` | "104 numarali kitap 3 adimda bulundu" | Geçti |
| 22 | Binary Search, bulunamayan ID | `110` | "110 numarali kitap bulunamadi (3 adim)" | Geçti |
| 23 | Ana menüye dönüş | Modül 3'te `0` | Ana menü tekrar açılır | Geçti |

Modül 1 ve 4 henüz eklenmediği için bu modüllerin testleri yapılamadı.
