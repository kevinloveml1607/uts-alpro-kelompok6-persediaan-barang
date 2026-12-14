#include "BarangKonsumsi.h"

BarangKonsumsi::BarangKonsumsi(
    const string& k, const string& n, int s, int sm, int hb, int masa)
    : Barang(k, n, s, sm, hb), masaSimpanHari(masa) {}

int BarangKonsumsi::getMasaSimpan() const {
    return masaSimpanHari;
}

bool BarangKonsumsi::masaSimpanPendek() const {
    return masaSimpanHari <= 30;
}

void BarangKonsumsi::tampilkan() const {
    Barang::tampilkan();
    cout << "Jenis           : Konsumsi (masa simpan "
         << masaSimpanHari << " hari)" << endl;
}

