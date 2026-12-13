#include "PersediaanManager.h"
#include <iomanip>

PersediaanManager::PersediaanManager() : jumlahData(0) {
    for (int i = 0; i < MAKS; i++) daftar[i] = nullptr;
}

PersediaanManager::~PersediaanManager() {
    for (int i = 0; i < jumlahData; i++) delete daftar[i];
}

int PersediaanManager::getJumlahData() const { return jumlahData; }

bool PersediaanManager::penuh() const { return jumlahData >= MAKS; }

int PersediaanManager::cariIndex(const string& kode) const {
    for (int i = 0; i < jumlahData; i++) {
        if (daftar[i]->getKode() == kode) return i;
    }
    return -1;
}
bool PersediaanManager::tambahBarang(Barang* b) {
    if (b == nullptr) return false;
    if (penuh()) {
        cout << "Ditolak: data penuh (maksimal " << MAKS << " barang)." << endl;
        return false;
    }
    if (cariIndex(b->getKode()) != -1) {
        cout << "Ditolak: kode " << b->getKode() << " sudah dipakai." << endl;
        return false;
    }
    daftar[jumlahData] = b;
    jumlahData++;
    return true;
}
void PersediaanManager::tampilSemua() const {
    if (jumlahData == 0) {
        cout << "Belum ada data barang." << endl;
        return;
    }
    for (int i = 0; i < jumlahData; i++) {
        cout << "--- Barang " << (i + 1) << " ---" << endl;
        daftar[i]->tampilkan();
        cout << endl;
    }
}
void PersediaanManager::cariBarang(const string& kode) const {
    int idx = cariIndex(kode);
    if (idx == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return;
    }
    daftar[idx]->tampilkan();
}

bool PersediaanManager::ubahBarang(const string& kode, const string& namaBaru,
                                   int stokMinimumBaru, int hargaBeliBaru) {
    int idx = cariIndex(kode);
    if (idx == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return false;
    }
    bool ok = true;
    ok = daftar[idx]->setNama(namaBaru) && ok;
    ok = daftar[idx]->setStokMinimum(stokMinimumBaru) && ok;
    ok = daftar[idx]->setHargaBeli(hargaBeliBaru) && ok;
    if (!ok) cout << "Sebagian data tidak valid dan tidak diubah." << endl;
    return ok;
}
bool PersediaanManager::barangMasuk(const string& kode, int jumlah) {
    int idx = cariIndex(kode);
    if (idx == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return false;
    }
    if (jumlah <= 0 || !daftar[idx]->catatMasuk(jumlah)) {
        cout << "Ditolak: jumlah barang masuk harus lebih dari 0." << endl;
        return false;
    }
    cout << "Berhasil. Stok " << daftar[idx]->getNama() << " sekarang "
         << daftar[idx]->getStok() << " (" << daftar[idx]->hitungStatus() << ")." << endl;
    return true;
}

bool PersediaanManager::barangTerjual(const string& kode, int jumlah) {
    int idx = cariIndex(kode);
    if (idx == -1) {
        cout << "Barang dengan kode " << kode << " tidak ditemukan." << endl;
        return false;
    }
    if (jumlah <= 0 || !daftar[idx]->catatTerjual(jumlah)) {
        cout << "Ditolak: jumlah harus lebih dari 0 dan tidak melebihi stok ("
             << daftar[idx]->getStok() << ")." << endl;
        return false;
    }
    cout << "Berhasil. Stok " << daftar[idx]->getNama() << " sekarang "
         << daftar[idx]->getStok() << " (" << daftar[idx]->hitungStatus() << ")." << endl;
    return true;
}

int PersediaanManager::hitungTotalBiayaPesan() const {
    int total = 0;
    for (int i = 0; i < jumlahData; i++) total += daftar[i]->hitungBiayaPesan();
    return total;
}

void PersediaanManager::tampilDaftarPesan() const {
    int banyak = 0;
    for (int i = 0; i < jumlahData; i++) {
        int jumlahPesan = daftar[i]->hitungJumlahPesan();
        if (jumlahPesan > 0) {
            banyak++;
            cout << banyak << ". " << daftar[i]->getKode() << " | " << daftar[i]->getNama()
                 << " | stok " << daftar[i]->getStok()
                 << " | minimum " << daftar[i]->getStokMinimum()
                 << " | pesan " << jumlahPesan << " unit"
                 << " | biaya Rp" << daftar[i]->hitungBiayaPesan() << endl;
        }
    }
    if (banyak == 0) {
        cout << "Tidak ada barang yang harus dipesan." << endl;
        return;
    }
    cout << "Total biaya pemesanan: Rp" << hitungTotalBiayaPesan() << endl;
}

void PersediaanManager::tampilRekap() const {
    if (jumlahData == 0) {
        cout << "Belum ada data untuk direkap." << endl;
        return;
    }
    long long totalStok = 0;
    int iMax = 0, iMin = 0;
    for (int i = 0; i < jumlahData; i++) {
        totalStok += daftar[i]->getStok();
        if (daftar[i]->getStok() > daftar[iMax]->getStok()) iMax = i;
        if (daftar[i]->getStok() < daftar[iMin]->getStok()) iMin = i;
    }
    double rata = (double)totalStok / jumlahData;

    cout << "Jumlah jenis barang : " << jumlahData << endl;
    cout << "Total stok          : " << totalStok << endl;
    cout << fixed << setprecision(2);
    cout << "Rata-rata stok      : " << rata << endl;
    cout.unsetf(ios::fixed);
    cout << "Stok tertinggi      : " << daftar[iMax]->getNama() << " (" << daftar[iMax]->getStok() << ")" << endl;
    cout << "Stok terendah       : " << daftar[iMin]->getNama() << " (" << daftar[iMin]->getStok() << ")" << endl;
}