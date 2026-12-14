#ifndef BARANGNONKONSUMSI_H
#define BARANGNONKONSUMSI_H

#include "Barang.h"

class BarangNonkonsumsi : public Barang {
private:
    int garansiBulan;

public:
    BarangNonkonsumsi(const string& k, const string& n, int s, int sm, int hb, int garansi);

    int getGaransi() const;
    bool garansiAktif() const;

    void tampilkan() const override;
};

#endif
