#include <iostream>
#include <string>
#include "PersediaanManager.h"
#include "BarangKonsumsi.h"
#include "BarangNonkonsumsi.h"
using namespace std;

int lulus = 0, gagal = 0;

void cek(const string& nama, bool hasil, bool harapan) {
    bool ok = (hasil == harapan);
    cout << (ok ? "[LULUS] " : "[GAGAL] ") << nama << endl;
    if (ok) lulus++; else gagal++;
}

// Coba tambah; kalau ditolak, objek di-delete (sesuai aturan kepemilikan)
bool tambahAman(PersediaanManager& pm, Barang* b) {
    bool hasil = pm.tambahBarang(b);
    if (!hasil) delete b;
    return hasil;
}

int main() {
    PersediaanManager pm;

    cout << "=== Tambah dan duplikat ===" << endl;
    cek("tambah barang konsumsi", tambahAman(pm, new BarangKonsumsi("A01", "Mie Sedap", 3, 5, 2000, 180)), true);
    cek("tambah barang nonkonsumsi", tambahAman(pm, new BarangNonkonsumsi("B01", "Pulpen", 20, 5, 1500, 6)), true);
    cek("tambah barang konsumsi kedua", tambahAman(pm, new BarangKonsumsi("A02", "Teh Botol", 10, 4, 3000, 90)), true);
    cek("kode duplikat ditolak", tambahAman(pm, new BarangKonsumsi("A01", "Duplikat", 1, 1, 1000, 10)), false);
    cek("jumlah data tetap 3", pm.getJumlahData() == 3, true);

    cout << "\n=== Cari ===" << endl;
    cek("cari kode ada", pm.cariIndex("B01") != -1, true);
    cek("cari kode tidak ada", pm.cariIndex("Z99") != -1, false);

    cout << "\n=== Penjualan dan barang masuk ===" << endl;
    cek("jual melebihi stok ditolak", pm.barangTerjual("A01", 99), false);
    cek("jual jumlah negatif ditolak", pm.barangTerjual("A01", -1), false);
    cek("jual jumlah 0 ditolak", pm.barangTerjual("A01", 0), false);
    cek("jual jumlah valid", pm.barangTerjual("A01", 2), true);
    cek("barang masuk valid", pm.barangMasuk("A01", 10), true);
    cek("barang masuk 0 ditolak", pm.barangMasuk("A01", 0), false);
    cek("transaksi kode tidak ada ditolak", pm.barangMasuk("Z99", 5), false);

    cout << "\n=== Ubah data ===" << endl;
    cek("ubah data valid", pm.ubahBarang("B01", "Pulpen Gel", 8, 1800), true);
    cek("ubah kode tidak ada", pm.ubahBarang("Z99", "X", 1, 1), false);

    cout << "\n=== Pemesanan kembali ===" << endl;
    cek("tidak ada yang harus dipesan, total 0", pm.hitungTotalBiayaPesan() == 0, true);
    // Menipis: stok 2 < min 5 -> pesan 2*5-2 = 8 unit x Rp4000 = Rp32000
    tambahAman(pm, new BarangNonkonsumsi("C01", "Buku", 2, 5, 4000, 0));
    // Habis: stok 0 -> pesan 2*3-0 = 6 unit x Rp1000 = Rp6000
    tambahAman(pm, new BarangKonsumsi("D01", "Permen", 0, 3, 1000, 365));
    cek("total biaya pesan = Rp38000", pm.hitungTotalBiayaPesan() == 38000, true);

    cout << "\n=== Tampilan ===" << endl;
    pm.tampilSemua();
    cout << "--- Daftar pesan ---" << endl;
    pm.tampilDaftarPesan();
    cout << "--- Rekap ---" << endl;
    pm.tampilRekap();

    cout << "\n=== Array penuh ===" << endl;
    PersediaanManager penuh;
    bool semuaMasuk = true;
    for (int i = 0; i < 50; i++) {
        semuaMasuk = tambahAman(penuh, new BarangKonsumsi("K" + to_string(i), "Barang", 1, 1, 1000, 30)) && semuaMasuk;
    }
    cek("50 barang pertama masuk semua", semuaMasuk, true);
    cek("barang ke-51 ditolak", tambahAman(penuh, new BarangKonsumsi("K51", "Lebih", 1, 1, 1000, 30)), false);

    cout << "\n=== Data kosong ===" << endl;
    PersediaanManager kosong;
    kosong.tampilSemua();
    kosong.tampilDaftarPesan();
    kosong.tampilRekap();

    cout << "\nHasil: " << lulus << " lulus, " << gagal << " gagal." << endl;
    return gagal == 0 ? 0 : 1;
}