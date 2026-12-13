#ifndef PERSEDIAANMANAGER_H
#define PERSEDIAANMANAGER_H

#include <iostream>
#include <string>
#include "Barang.h"
using namespace std;

class PersediaanManager {
private:
    static const int MAKS = 50;
    Barang* daftar[MAKS];
    int jumlahData;

public:
    PersediaanManager();
    ~PersediaanManager();

    // Objek ini memegang pointer, jadi tidak boleh disalin
    PersediaanManager(const PersediaanManager&) = delete;
    PersediaanManager& operator=(const PersediaanManager&) = delete;

    int getJumlahData() const;
    bool penuh() const;

    // Return -1 kalau kode tidak ditemukan
    int cariIndex(const string& kode) const;

    // Kalau berhasil, objek jadi milik manager (di-delete di destruktor).
    // Kalau gagal (penuh / kode duplikat / nullptr), pemanggil masih
    // pemilik objek dan harus meng-delete sendiri.
    bool tambahBarang(Barang* b);
    void tampilSemua() const;
    void cariBarang(const string& kode) const;
    bool ubahBarang(const string& kode, const string& namaBaru,
                     int stokMinimumBaru, int hargaBeliBaru);
    bool barangMasuk(const string& kode, int jumlah);
    bool barangTerjual(const string& kode, int jumlah);
    int hitungTotalBiayaPesan() const;
    void tampilDaftarPesan() const;
    void tampilRekap() const; 
};

#endif