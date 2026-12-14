#ifndef BARANGKONSUMSI_H
#define BARANGKONSUMSI_H

#include "Barang.h"

class BarangKonsumsi : public Barang {
private:
    int masaSimpanHari;

public:
    BarangKonsumsi(const string& k, const string& n, int s, int sm, int hb, int masa);

    int getMasaSimpan() const;
    bool masaSimpanPendek() const;

    void tampilkan() const override;
};

#endif
