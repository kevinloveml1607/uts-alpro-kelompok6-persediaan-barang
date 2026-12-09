#include "Barang.h"

Barang::Barang(const string& k, const string& n, int s, int sm, int hb)
    : kode(k), nama(n), stok(s), stokMinimum(sm), hargaBeli(hb) {}

Barang::~Barang() {}

string Barang::getKode() const { return kode; }
string Barang::getNama() const { return nama; }
int Barang::getStok() const { return stok; }
int Barang::getStokMinimum() const { return stokMinimum; }
int Barang::getHargaBeli() const { return hargaBeli; }

bool Barang::setNama(const string& n) {
    if (n.empty()) return false;
    nama = n;
    return true;
}

bool Barang::setStokMinimum(int sm) {
    if (sm < 0) return false;
    stokMinimum = sm;
    return true;
}

bool Barang::setHargaBeli(int hb) {
    if (hb < 0) return false;
    hargaBeli = hb;
    return true;
}

string Barang::hitungStatus() const {
    if (stok == 0) return "Habis";
    if (stok < stokMinimum) return "Menipis";
    return "Aman";
}

int Barang::hitungJumlahPesan() const {
    string status = hitungStatus();
    if (status == "Habis" || status == "Menipis") {
        return (2 * stokMinimum) - stok;
    }
    return 0;
}

int Barang::hitungBiayaPesan() const {
    return hitungJumlahPesan() * hargaBeli;
}

bool Barang::catatMasuk(int jumlah) {
    if (jumlah < 0) return false;
    stok += jumlah;
    return true;
}

bool Barang::catatTerjual(int jumlah) {
    if (jumlah < 0 || jumlah > stok) return false;
    stok -= jumlah;
    return true;
}

void Barang::tampilkan() const {
    cout << "Kode / Nama     : " << kode << " / " << nama << endl;
    cout << "Stok            : " << stok << endl;
    cout << "Stok minimum    : " << stokMinimum << endl;
    cout << "Harga beli      : Rp" << hargaBeli << endl;
    cout << "Status          : " << hitungStatus() << endl;
    cout << "Jumlah dipesan  : " << hitungJumlahPesan() << " unit" << endl;
    cout << "Biaya pemesanan : Rp" << hitungBiayaPesan() << endl;
}

