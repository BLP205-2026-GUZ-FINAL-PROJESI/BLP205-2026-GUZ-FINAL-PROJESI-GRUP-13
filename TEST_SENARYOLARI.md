# Test Senaryoları - Grup 13

Testler 1 Aralık'ta Dev-C++ ile yapıldı.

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

Modül 1, 3 ve 4 henüz eklenmediği için bu modüllerin testleri yapılamadı.
