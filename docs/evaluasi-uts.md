# Evaluasi Proyek UTS

Evaluasi program terintegrasi UTS (`v1.0-UTS`) sebagai dasar pengembangan UAS.

| No | Bagian UTS | Kekurangan | Dampak | Perbaikan UAS |
|----|-----------|------------|--------|---------------|
| 1 | Penyimpanan data | Data barang hanya ada di variabel dan ditimpa saat barang berikutnya diinput | Barang yang sudah diproses tidak bisa dilihat, dicari, atau diubah lagi | Array of objects |
| 2 | Pencarian | Tidak ada pencarian berdasarkan kode barang | Pengguna tidak bisa melihat status satu barang tertentu | Pencarian linear berdasarkan kode |
| 3 | Perubahan data | Tidak ada cara mengoreksi data yang salah ketik | Satu kesalahan input merusak rekap dan harus mengulang dari awal | Menu ubah data dan hitung ulang |
| 4 | Validasi kode | Kode barang yang sama bisa diinput berkali-kali | Barang yang sama terhitung dobel di rekap | Cek kode duplikat sebelum menambah |
| 5 | Alur program | Alur linier tanpa menu, semua kode di `main()` dengan banyak blok validasi yang mirip | Pengguna tidak bisa memilih fitur dan kode sulit diubah | Aplikasi berbasis menu, class, dan method |
| 6 | Rekapitulasi | Rekap hanya berupa total, tanpa daftar barang yang harus dipesan | Pengurus tidak tahu barang mana yang perlu dipesan | Method daftar barang yang harus dipesan |
| 7 | Input pilihan lanjut | Jawaban "yes" terbaca "y" dan sisa huruf terbawa ke isian berikutnya | Kode barang berikutnya salah | Baca jawaban sebagai string dan ambil huruf pertama |
| 8 | Rekapitulasi (cara hitung) | Rekap dihitung dari variabel total yang bertambah saat input, bukan dari data barang yang tersimpan | Rekap tidak bisa dihitung ulang kalau ada data yang dikoreksi | Rekap dihitung ulang dari array barang setiap kali ditampilkan |
| 9 | Rekapitulasi (isi) | Rekap hanya berisi total dan nama barang terlaris, tanpa rata-rata, stok tertinggi, dan stok terendah | Pengurus tidak punya gambaran sebaran stok seluruh barang | Rekap jumlah barang, total dan rata-rata stok, stok tertinggi, dan stok terendah |
| 10 | Rekapitulasi (akses) | Rekap hanya tampil sekali di akhir alur program | Pengurus tidak bisa melihat rekap kapan saja setelah ada transaksi | Rekap menjadi salah satu pilihan menu yang bisa dipanggil kapan saja |

## Bukti pengujian

- Tes 1 (kode duplikat):  Dua barang dengan kode A01 dan data yang sama diinput. Program tidak menolak kode kedua dan menghitung keduanya sebagai barang berbeda. Rekap menampilkan menipis 2, total terjual 24, total dipesan 14, dan total biaya Rp28000.

- Tes 2 (jawaban "yes"): Pada pertanyaan lanjut diketik "yes". Program membaca "y", lalu sisa "es" terbaca sebagai kode barang berikutnya, sehingga isian kode terlewati dan kode pada rincian tercatat "es".

- Tes 3 (data barang pertama):Setelah dua barang diinput, tidak ada menu atau cara untuk melihat barang pertama lagi. Rekap hanya menampilkan total dan nama barang terlaris, bukan daftar barang. 