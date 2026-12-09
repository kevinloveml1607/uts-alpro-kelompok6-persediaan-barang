#ifndef BARANG_H
#define BARANG_H

#include <iostream>
#include <string>
using namespace std;

class Barang {
private:
    string kode;
    string nama;
    int stok;
    int stokMinimum;
    int hargaBeli;

public:
    Barang(const string& k, const string& n, int s, int sm, int hb);
    virtual ~Barang();

    string getKode() const;
    string getNama() const;
    int getStok() const;
    int getStokMinimum() const;
    int getHargaBeli() const;

    bool setNama(const string& n);
    bool setStokMinimum(int sm);
    bool setHargaBeli(int hb);

    string hitungStatus() const;
    int hitungJumlahPesan() const;
    int hitungBiayaPesan() const;

    bool catatMasuk(int jumlah);
    bool catatTerjual(int jumlah);

    virtual void tampilkan() const;
};

#endif
