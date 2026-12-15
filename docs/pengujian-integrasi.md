# Pengujian Integrasi

## Cara menjalankan

Jalankan dari folder utama repository:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic src\uji_integrasi.cpp src\PersediaanManager.cpp src\Barang.cpp src\BarangKonsumsi.cpp src\BarangNonkonsumsi.cpp -o uji_integrasi.exe
.\uji_integrasi.exe
```

Program mengembalikan exit code `0` jika seluruh pemeriksaan lulus dan `1` jika ada pemeriksaan gagal.

## Hasil aktual

Tes dijalankan pada program `src/uji_integrasi.cpp` dengan `g++` dan opsi kompilasi di atas.

| No. | Skenario | Data/kondisi | Hasil yang diharapkan | Hasil aktual | Status |
|---:|---|---|---|---|---|
| 1 | Tambah barang konsumsi | A01, jenis konsumsi | Barang diterima | `[LULUS] tambah barang konsumsi` | Lulus |
| 2 | Tambah barang nonkonsumsi | B01, jenis nonkonsumsi | Barang diterima | `[LULUS] tambah barang nonkonsumsi` | Lulus |
| 3 | Tambah barang kedua dengan kode berbeda | A02 | Barang diterima | `[LULUS] tambah barang konsumsi kedua` | Lulus |
| 4 | Tolak kode duplikat | Tambahkan A01 lagi | Barang ditolak; data tetap tidak bertambah | `Ditolak: kode A01 sudah dipakai.` dan `[LULUS] kode duplikat ditolak` | Lulus |
| 5 | Jumlah data setelah penolakan duplikat | Tiga barang diterima sebelumnya | Jumlah data tetap 3 | `[LULUS] jumlah data tetap 3` | Lulus |
| 6 | Cari kode yang ada | B01 | Indeks ditemukan | `[LULUS] cari kode ada` | Lulus |
| 7 | Cari kode yang tidak ada | Z99 | Hasil pencarian `-1` | `[LULUS] cari kode tidak ada` | Lulus |
| 8 | Tolak penjualan melebihi stok | Jual 99 saat stok A01 3 | Transaksi ditolak | Pesan penolakan; `[LULUS] jual melebihi stok ditolak` | Lulus |
| 9 | Tolak penjualan negatif | Jual -1 | Transaksi ditolak | Pesan penolakan; `[LULUS] jual jumlah negatif ditolak` | Lulus |
| 10 | Tolak penjualan nol | Jual 0 | Transaksi ditolak | Pesan penolakan; `[LULUS] jual jumlah 0 ditolak` | Lulus |
| 11 | Catat penjualan valid | Jual 2 dari stok A01 3 | Transaksi diterima; stok menjadi 1 | `Berhasil. Stok Mie Sedap sekarang 1 (Menipis).` | Lulus |
| 12 | Catat barang masuk valid | Tambah 10 ke stok A01 | Transaksi diterima; stok menjadi 11 | `Berhasil. Stok Mie Sedap sekarang 11 (Aman).` | Lulus |
| 13 | Tolak barang masuk nol | Tambah 0 | Transaksi ditolak | Pesan penolakan; `[LULUS] barang masuk 0 ditolak` | Lulus |
| 14 | Tolak transaksi untuk kode tidak ada | Barang masuk untuk Z99 | Transaksi ditolak | `Barang dengan kode Z99 tidak ditemukan.`; `[LULUS] transaksi kode tidak ada ditolak` | Lulus |
| 15 | Ubah data barang yang ada | B01 menjadi Pulpen Gel, minimum 8, harga 1800 | Perubahan diterima | `[LULUS] ubah data valid` dan data baru tampil di daftar | Lulus |
| 16 | Tolak ubah kode tidak ada | Ubah Z99 | Perubahan ditolak | `Barang dengan kode Z99 tidak ditemukan.`; `[LULUS] ubah kode tidak ada` | Lulus |
| 17 | Total pemesanan saat belum ada barang yang perlu dipesan | Data awal A01, B01, A02 | Total biaya Rp0 | `[LULUS] tidak ada yang harus dipesan, total 0` | Lulus |
| 18 | Hitung total biaya beberapa barang yang perlu dipesan | C01: stok 2, minimum 5, harga Rp4000; D01: stok 0, minimum 3, harga Rp1000 | Biaya masing-masing Rp32000 dan Rp6000; total Rp38000 | Daftar menampilkan kedua barang; `Total biaya pemesanan: Rp38000`; pemeriksaan `[LULUS] total biaya pesan = Rp38000` | Lulus |
| 19 | Isi kapasitas array | Tambahkan 50 barang dengan kode unik | Semua 50 barang diterima | `[LULUS] 50 barang pertama masuk semua` | Lulus |
| 20 | Tolak barang ke-51 | Tambah K51 setelah kapasitas penuh | Penambahan ditolak | `Ditolak: data penuh (maksimal 50 barang).`; `[LULUS] barang ke-51 ditolak` | Lulus |

Saat tes dijalankan, hasil akhirnya adalah **20 lulus, 0 gagal**. Program juga menampilkan kondisi daftar kosong untuk tampilan barang, daftar pemesanan, dan rekap.
