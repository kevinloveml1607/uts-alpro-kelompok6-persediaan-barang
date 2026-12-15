# Sistem Evaluasi Persediaan Barang — UAS

Proyek UAS Studi Kasus 06 untuk mata kuliah Algoritma dan Pengantar Pemrograman (SSI1144), Kelompok 6, Universitas Ma Chung.

## Ringkasan

Aplikasi console C++ mengelola barang koperasi menggunakan class `Barang`, `BarangKonsumsi`, `BarangNonkonsumsi`, dan `PersediaanManager`. Fitur utamanya meliputi:

- Menambah, menampilkan, mencari, dan mengubah data barang.
- Mencatat barang masuk dan barang terjual dengan validasi stok.
- Menampilkan barang yang perlu dipesan kembali beserta perkiraan biaya.
- Menampilkan rekap persediaan.

Data hanya disimpan selama aplikasi berjalan. Kapasitas array persediaan adalah 50 barang.

## Prasyarat

- Compiler C++ yang mendukung C++11, misalnya `g++`.
- PowerShell yang dibuka dari folder utama repository.

## Build dan jalankan aplikasi

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic src\aplikasi.cpp src\PersediaanManager.cpp src\Barang.cpp src\BarangKonsumsi.cpp src\BarangNonkonsumsi.cpp -o persediaan.exe
.\persediaan.exe
```

Pilih menu 8 untuk keluar dari aplikasi.

## Jalankan pengujian

Pengujian class:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic src\uji_barang.cpp src\Barang.cpp src\BarangKonsumsi.cpp src\BarangNonkonsumsi.cpp -o uji_barang.exe
.\uji_barang.exe
```

Pengujian integrasi:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic src\uji_integrasi.cpp src\PersediaanManager.cpp src\Barang.cpp src\BarangKonsumsi.cpp src\BarangNonkonsumsi.cpp -o uji_integrasi.exe
.\uji_integrasi.exe
```

## Dokumentasi dan tautan

- [GitHub Pages proyek](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/)
- [Panduan menjalankan program](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/uas-oop.html#petunjuk-menjalankan-program)
- [Galeri bukti fitur UAS](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/uas-galeri.html)
- [Analisis kebutuhan UAS](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/uas-analisis.html)
- [Diagram class UAS](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/uas-class-diagram.html)
- [Pengujian class](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/docs/pengujian-class.html)
- [Pengujian integrasi](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/docs/pengujian-integrasi.html)
- [Unduh laporan akhir UAS (PDF)](laporan-akhir-uas-kevin-lucy.pdf)
- [Laporan akhir UAS di GitHub Pages](https://kevinloveml1607.github.io/uts-alpro-kelompok6-persediaan-barang/laporan-akhir-uas-kevin-lucy.pdf)
- [Release v2.0-UAS](https://github.com/kevinloveml1607/uts-alpro-kelompok6-persediaan-barang/releases/tag/v2.0-UAS)
