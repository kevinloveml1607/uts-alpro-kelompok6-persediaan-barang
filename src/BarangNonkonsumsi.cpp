#include "BarangNonkonsumsi.h"

BarangNonkonsumsi::BarangNonkonsumsi(
    const string& k, const string& n, int s, int sm, int hb, int garansi)
    : Barang(k, n, s, sm, hb), garansiBulan(garansi) {}

int BarangNonkonsumsi::getGaransi() const {
    return garansiBulan;
}

bool BarangNonkonsumsi::garansiAktif() const {
    return garansiBulan > 0;
}

void BarangNonkonsumsi::tampilkan() const {
    Barang::tampilkan();
    cout << "Jenis           : Non konsumsi (garansi "
         << garansiBulan << " bulan)" << endl;
}
