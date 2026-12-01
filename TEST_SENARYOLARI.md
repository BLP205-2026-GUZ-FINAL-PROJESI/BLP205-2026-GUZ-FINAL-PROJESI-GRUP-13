# Test Senaryoları - Grup 13

Testler 1 Aralık'da Dev-C++ ile yapıldı.

## Ana Menü ve Modül 2

| No | Test | Girdi | Beklenen | Sonuç |
|---|---|---|---|---|
| 1 | Program açılışı | - | Örnek veriler yüklenir, sırada 3 öğrenci olur | Geçti |
| 2 | Menüde harf girişi | `abc` | "Lutfen bir sayi girin" mesajı | Geçti |
| 3 | Geçersiz menü seçimi | `9` | "Gecersiz secim" mesajı | Geçti |
| 4 | Henüz eklenmemiş modül | `1` | "Modul 1 henuz eklenmedi" mesajı | Geçti |
| 5 | Sıraya öğrenci ekleme (Enqueue) | 2025004, Zeynep Ak, Simyacı | Öğrenci sıranın sonuna eklenir | Geçti |
| 6 | Boş bilgi girişi | Öğrenci no ve ad soyad boş bırakıldı | "Bos birakilamaz" mesajı, tekrar sorulur | Geçti |
| 7 | Sırayı listeleme (FIFO) | `3` | İlk gelen en başta, Zeynep en sonda | Geçti |
| 8 | İşlem geçmişini listeleme (LIFO) | `4` | En son işlem (Zeynep) en üstte | Geçti |
| 9 | Peek | `5` | Son işlem gösterilir, yığından çıkmaz | Geçti |
| 10 | Pop | `6` | Son işlem yığından çıkarılır | Geçti |
| 11 | Dequeue | `2` | Kitap sıradaki ilk öğrenciye (Ali) verilir | Geçti |
| 12 | Boş sırada Dequeue | Sıra boşken `2` | "Sira bos, bekleyen ogrenci yok" mesajı | Geçti |
| 13 | Boş yığında Pop | Yığın boşken `6` | "Yigin bos, cikarilacak islem yok" mesajı | Geçti |
| 14 | Boş yığında Peek | Yığın boşken `5` | "Yigin bos" mesajı | Geçti |
| 15 | Ana menüye dönüş | Modül 2'de `0` | Ana menü tekrar açılır | Geçti |
| 16 | Programdan çıkış | Ana menüde `0` | Bellek temizlenir, program kapanır | Geçti |

## Diğer Modüller

Modül 1, 3 ve 4 henüz eklenmediği için şu testler yapılamadı:

- Boş kitap listesi, kitap ekleme ve silme, ileri ve geri listeleme
- Dairesel duyuru listesi
- Dosyaya yazma ve dosyadan okuma
- Sıralama ve Binary Search
- Graf: komşuluk matrisi, BFS, DFS, Dijkstra
