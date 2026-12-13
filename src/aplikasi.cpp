#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include "PersediaanManager.h"
#include "BarangKonsumsi.h"
#include "BarangNonkonsumsi.h"
using namespace std;

const int BATAS_ATAS = 1000000000;

// Baca satu baris; kalau input habis (Ctrl+Z / Ctrl+D) program berhenti rapi
string bacaBaris() {
    string baris;
    if (!getline(cin, baris)) {
        cout << "\nInput berakhir. Program selesai." << endl;
        exit(0);
    }
    return baris;
}

// Ulangi sampai user memasukkan angka bulat dalam rentang
int bacaInt(const string& prompt, int minVal, int maxVal) {
    while (true) {
        cout << prompt;
        stringstream ss(bacaBaris());
        int nilai;
        char sisa;
        if ((ss >> nilai) && !(ss >> sisa) && nilai >= minVal && nilai <= maxVal) {
            return nilai;
        }
        cout << "Input tidak valid. Masukkan angka " << minVal << " sampai " << maxVal << "." << endl;
    }
}

// Ulangi sampai teks tidak kosong
string bacaTeks(const string& prompt) {
    while (true) {
        cout << prompt;
        string teks = bacaBaris();
        if (!teks.empty()) return teks;
        cout << "Input tidak boleh kosong." << endl;
    }
}

void tampilMenu() {
    cout << "===== MANAJEMEN PERSEDIAAN BARANG 2.0 =====" << endl;
    cout << "1. Tambah barang" << endl;
    cout << "2. Tampilkan semua barang" << endl;
    cout << "3. Cari barang" << endl;
    cout << "4. Ubah data barang" << endl;
    cout << "5. Proses barang (masuk, terjual, daftar pesan)" << endl;
    cout << "6. Rekap persediaan" << endl;
    cout << "7. Informasi aplikasi" << endl;
    cout << "8. Keluar" << endl;
}

// ===== Tahap 8: pilihan jenis barang =====
void menuTambah(PersediaanManager& pm) {
    if (pm.penuh()) {
        cout << "Data penuh, tidak bisa menambah barang." << endl;
        return;
    }
    cout << "Jenis barang:" << endl;
    cout << "1. Konsumsi" << endl;
    cout << "2. Nonkonsumsi" << endl;
    int jenis = bacaInt("Pilih jenis (1-2): ", 1, 2);

    string kode = bacaTeks("Kode barang       : ");
    if (pm.cariIndex(kode) != -1) {
        cout << "Ditolak: kode " << kode << " sudah dipakai." << endl;
        return;
    }
    string nama = bacaTeks("Nama barang       : ");
    int stok = bacaInt("Stok awal         : ", 0, BATAS_ATAS);
    int stokMin = bacaInt("Stok minimum      : ", 0, BATAS_ATAS);
    int harga = bacaInt("Harga beli (Rp)   : ", 0, BATAS_ATAS);

    Barang* b = nullptr;
    if (jenis == 1) {
        int masa = bacaInt("Masa simpan (hari): ", 1, BATAS_ATAS);
        b = new BarangKonsumsi(kode, nama, stok, stokMin, harga, masa);
    } else {
        int garansi = bacaInt("Garansi (bulan)   : ", 0, BATAS_ATAS);
        b = new BarangNonkonsumsi(kode, nama, stok, stokMin, harga, garansi);
    }

    if (pm.tambahBarang(b)) {
        cout << "Barang berhasil ditambahkan." << endl;
    } else {
        delete b;  // gagal ditambahkan, jadi kita yang harus membersihkan
    }
}

void menuCari(PersediaanManager& pm) {
    string kode = bacaTeks("Kode barang yang dicari: ");
    pm.cariBarang(kode);
}

void menuUbah(PersediaanManager& pm) {
    string kode = bacaTeks("Kode barang yang diubah: ");
    if (pm.cariIndex(kode) == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return;
    }
    cout << "Data saat ini:" << endl;
    pm.cariBarang(kode);
    string nama = bacaTeks("Nama baru          : ");
    int stokMin = bacaInt("Stok minimum baru  : ", 0, BATAS_ATAS);
    int harga = bacaInt("Harga beli baru    : ", 0, BATAS_ATAS);
    if (pm.ubahBarang(kode, nama, stokMin, harga)) {
        cout << "Data barang berhasil diubah." << endl;
    }
}

void menuMasuk(PersediaanManager& pm) {
    string kode = bacaTeks("Kode barang        : ");
    if (pm.cariIndex(kode) == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return;
    }
    int jumlah = bacaInt("Jumlah masuk       : ", 1, BATAS_ATAS);
    pm.barangMasuk(kode, jumlah);
}

void menuTerjual(PersediaanManager& pm) {
    string kode = bacaTeks("Kode barang        : ");
    if (pm.cariIndex(kode) == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return;
    }
    int jumlah = bacaInt("Jumlah terjual     : ", 1, BATAS_ATAS);
    pm.barangTerjual(kode, jumlah);
}

// Sub-menu "Proses atau Hitung Data"
void menuProses(PersediaanManager& pm) {
    int pilihan;
    do {
        cout << "--- Proses Barang ---" << endl;
        cout << "1. Catat barang masuk" << endl;
        cout << "2. Catat barang terjual" << endl;
        cout << "3. Daftar barang yang harus dipesan dan total biaya" << endl;
        cout << "0. Kembali ke menu utama" << endl;
        pilihan = bacaInt("Pilih proses (0-3): ", 0, 3);
        cout << endl;

        switch (pilihan) {
            case 1: menuMasuk(pm); break;
            case 2: menuTerjual(pm); break;
            case 3: pm.tampilDaftarPesan(); break;
            case 0: break;
        }
        cout << endl;
    } while (pilihan != 0);
}

void menuInformasi() {
    cout << "===== INFORMASI APLIKASI =====" << endl;
    cout << "Nama aplikasi : Sistem Manajemen Persediaan Barang" << endl;
    cout << "Versi         : 2.0" << endl;
    cout << "Mata kuliah   : Algoritma dan Pengantar Pemrograman (SSI1144)" << endl;
    cout << "Kelompok      : 6" << endl;
    cout << "Anggota       :" << endl;
    cout << "  1. Lucy Filipini Vita Katarina (322610008)" << endl;
    cout << "  2. Kevin Sebastian Liem (322610006)" << endl;
    cout << "Institusi     : Universitas Ma Chung" << endl;
}

int main() {
    PersediaanManager pm;
    int pilihan;

    do {
        tampilMenu();
        pilihan = bacaInt("Pilih menu (1-8): ", 1, 8);
        cout << endl;

        switch (pilihan) {
            case 1: menuTambah(pm); break;
            case 2: pm.tampilSemua(); break;
            case 3: menuCari(pm); break;
            case 4: menuUbah(pm); break;
            case 5: menuProses(pm); break;
            case 6: pm.tampilRekap(); break;
            case 7: menuInformasi(); break;
            case 8: cout << "Terima kasih." << endl; break;
        }
        cout << endl;
    } while (pilihan != 8);

    return 0;
}