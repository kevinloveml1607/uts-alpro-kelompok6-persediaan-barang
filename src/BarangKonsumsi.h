#ifndef BARANGKONSUMSI_H
#define BARANGKONSUMSI_H

#include "Barang.h"

// Child class: barang yang dikonsumsi (punya masa simpan)
class BarangKonsumsi : public Barang {
private:
    int masaSimpanHari;

public:
    BarangKonsumsi(string k, string n, int s, int sm, int hb, int masa)
        : Barang(k, n, s, sm, hb) {
        masaSimpanHari = masa;
    }

    int getMasaSimpan() { return masaSimpanHari; }

    void tampilkan() override {
        Barang::tampilkan();
        cout << "Jenis           : Konsumsi (masa simpan " << masaSimpanHari << " hari)" << endl;
    }
};

#endif
