#include <iostream>
#include "Barang.h"
#include "BarangKonsumsi.h"
#include "BarangNonkonsumsi.h"
using namespace std;

int main() {
    Barang* daftar[2];
    daftar[0] = new BarangKonsumsi("A01", "Mie Sedap", 3, 5, 2000, 180);
    daftar[1] = new BarangNonkonsumsi("B01", "Pulpen", 20, 5, 1500, 6);

    BarangKonsumsi barangMasaSimpanBatas("K02", "Susu", 1, 5, 3000, 30);
    BarangKonsumsi barangMasaSimpanLebih("K03", "Makanan", 1, 5, 3000, 31);
    BarangNonkonsumsi barangTanpaGaransi("N02", "Barang", 1, 5, 3000, 0);
    BarangNonkonsumsi barangDenganGaransi("N03", "Barang", 1, 5, 3000, 1);
    cout << "=== Uji method khusus child ===" << endl;
    cout << "Masa simpan pendek (30 hari): "
         << (barangMasaSimpanBatas.masaSimpanPendek() ? "ya" : "tidak") << endl;
    cout << "Masa simpan pendek (31 hari): "
         << (barangMasaSimpanLebih.masaSimpanPendek() ? "ya" : "tidak") << endl;
    cout << "Garansi aktif (0 bulan): "
         << (barangTanpaGaransi.garansiAktif() ? "ya" : "tidak") << endl;
    cout << "Garansi aktif (1 bulan): "
         << (barangDenganGaransi.garansiAktif() ? "ya" : "tidak") << endl;

    cout << "=== Tampil awal ===" << endl;
    for (int i = 0; i < 2; i++) {
        daftar[i]->tampilkan();
        cout << endl;
    }

    cout << "=== Uji penjualan ===" << endl;
    cout << "Jual 99 dari stok 3 : " << (daftar[0]->catatTerjual(99) ? "diterima" : "ditolak") << endl;
    cout << "Jual -1             : " << (daftar[0]->catatTerjual(-1) ? "diterima" : "ditolak") << endl;
    cout << "Jual 2              : " << (daftar[0]->catatTerjual(2) ? "diterima" : "ditolak") << endl;
    cout << "Stok sekarang       : " << daftar[0]->getStok() << " (" << daftar[0]->hitungStatus() << ")" << endl;
    cout << "Jumlah pesan        : " << daftar[0]->hitungJumlahPesan() << " unit, biaya Rp" << daftar[0]->hitungBiayaPesan() << endl;

    cout << "\n=== Uji barang masuk ===" << endl;
    daftar[0]->catatMasuk(10);
    cout << "Setelah masuk 10    : stok " << daftar[0]->getStok() << " (" << daftar[0]->hitungStatus() << ")" << endl;

    cout << "\n=== Uji batas ===" << endl;
    Barang batas("C01", "Batas", 5, 5, 1000);
    cout << "Stok 5, minimum 5   : " << batas.hitungStatus() << endl;
    Barang nol("C02", "Nol", 0, 0, 1000);
    cout << "Stok 0, minimum 0   : " << nol.hitungStatus() << ", pesan " << nol.hitungJumlahPesan() << endl;

    for (int i = 0; i < 2; i++) delete daftar[i];
    return 0;
}
