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
};

#endif