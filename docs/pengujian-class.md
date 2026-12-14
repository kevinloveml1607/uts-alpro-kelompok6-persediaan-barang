# Pengujian Class

## Cara menjalankan

Kompilasi program dari root repository:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic src\uji_barang.cpp src\Barang.cpp src\BarangKonsumsi.cpp src\BarangNonkonsumsi.cpp -o uji_barang.exe
.\uji_barang
```

## Hasil pengujian

Skenario dijalankan pada program `uji_barang`. Hasil aktual berikut dicatat dari keluaran program.

| No. | Skenario | Data masukan | Hasil yang diharapkan | Hasil aktual | Status |
|---:|---|---|---|---|---|
| 1 | Batas masa simpan pendek | Barang konsumsi dengan masa simpan 30 hari | `ya` | `Masa simpan pendek (30 hari): ya` | Lulus |
| 2 | Masa simpan melewati batas | Barang konsumsi dengan masa simpan 31 hari | `tidak` | `Masa simpan pendek (31 hari): tidak` | Lulus |
| 3 | Garansi tidak aktif | Barang nonkonsumsi dengan garansi 0 bulan | `tidak` | `Garansi aktif (0 bulan): tidak` | Lulus |
| 4 | Garansi aktif | Barang nonkonsumsi dengan garansi 1 bulan | `ya` | `Garansi aktif (1 bulan): ya` | Lulus |
| 5 | Tampilan polymorfik barang | A01 (konsumsi, stok 3, minimum 5) dan B01 (nonkonsumsi, stok 20, minimum 5) | A01 tampil sebagai konsumsi, Menipis, pesan 7 unit; B01 tampil sebagai nonkonsumsi, Aman, pesan 0 unit | A01 tampil sebagai `Konsumsi (masa simpan 180 hari)`, status `Menipis`, pesan 7 unit dan biaya Rp14000. B01 tampil sebagai `Non konsumsi (garansi 6 bulan)`, status `Aman`, pesan 0 unit dan biaya Rp0. | Lulus |
| 6 | Menolak jumlah penjualan tidak valid | Jual 99 unit dan -1 unit dari stok awal 3 | Kedua penjualan ditolak | `Jual 99 dari stok 3 : ditolak`; `Jual -1 : ditolak` | Lulus |
| 7 | Mencatat penjualan valid dan menghitung pemesanan | Jual 2 unit dari stok 3, minimum 5, harga Rp2000 | Penjualan diterima; stok 1 (Menipis), pesan 9 unit, biaya Rp18000 | `Jual 2 : diterima`; stok `1 (Menipis)`; pesan `9 unit`, biaya `Rp18000` | Lulus |
| 8 | Mencatat barang masuk | Tambah 10 unit setelah stok menjadi 1 | Stok menjadi 11 dan berstatus Aman | `Setelah masuk 10 : stok 11 (Aman)` | Lulus |
| 9 | Stok sama dengan minimum | Stok 5, minimum 5 | Status Aman | `Stok 5, minimum 5 : Aman` | Lulus |
| 10 | Stok dan minimum nol | Stok 0, minimum 0 | Status Habis dan jumlah pesan 0 | `Stok 0, minimum 0 : Habis, pesan 0` | Lulus |

Semua hasil aktual sesuai dengan hasil yang diharapkan.
