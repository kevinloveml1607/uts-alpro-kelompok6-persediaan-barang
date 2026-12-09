#include "BarangKonsumsi.h"

BarangKonsumsi::BarangKonsumsi(
    const string& k, const string& n, int s, int sm, int hb, int masa)
    : Barang(k, n, s, sm, hb), masaSimpanHari(masa) {}

int BarangKonsumsi::getMasaSimpan() const {
    return masaSimpanHari;
}

void BarangKonsumsi::tampilkan() const {
    Barang::tampilkan();
    cout << "Jenis           : Konsumsi (masa simpan "
         << masaSimpanHari << " hari)" << endl;
}

#ifdef BARANGKONSUMSI_DEMO
int main() {
    BarangKonsumsi barang("K01", "Mie instan", 3, 5, 2500, 180);
    barang.tampilkan();
    return 0;
}
#endif

