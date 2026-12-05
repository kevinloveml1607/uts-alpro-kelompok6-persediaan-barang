#ifndef BARANGNONKONSUMSI_H
#define BARANGNONKONSUMSI_H

#include "Barang.h"

// Child class: barang non konsumsi (punya masa garansi)
class BarangNonkonsumsi : public Barang {
private:
    int garansiBulan;

public:
    BarangNonkonsumsi(string k, string n, int s, int sm, int hb, int garansi)
        : Barang(k, n, s, sm, hb) {
        garansiBulan = garansi;
    }

    int getGaransi() { return garansiBulan; }

    void tampilkan() override {
        Barang::tampilkan();
        cout << "Jenis           : Non konsumsi (garansi " << garansiBulan << " bulan)" << endl;
    }
};

#endif
