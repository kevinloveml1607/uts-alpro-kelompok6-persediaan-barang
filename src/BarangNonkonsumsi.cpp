#include "BarangNonkonsumsi.h"

BarangNonkonsumsi::BarangNonkonsumsi(
    const string& k, const string& n, int s, int sm, int hb, int garansi)
    : Barang(k, n, s, sm, hb), garansiBulan(garansi) {}

int BarangNonkonsumsi::getGaransi() const {
    return garansiBulan;
}

void BarangNonkonsumsi::tampilkan() const {
    Barang::tampilkan();
    cout << "Jenis           : Non konsumsi (garansi "
         << garansiBulan << " bulan)" << endl;
}


#ifdef BARANGNONKONSUMSI_DEMO
int main() {
    BarangNonkonsumsi barang("N01", "Pulpen", 20, 5, 1500, 6);
    barang.tampilkan();
    return 0;
}
#endif
