#include "PersediaanManager.h"

PersediaanManager::PersediaanManager() : jumlahData(0) {
    for (int i = 0; i < MAKS; i++) daftar[i] = nullptr;
}

PersediaanManager::~PersediaanManager() {
    for (int i = 0; i < jumlahData; i++) delete daftar[i];
}

int PersediaanManager::getJumlahData() const { return jumlahData; }

bool PersediaanManager::penuh() const { return jumlahData >= MAKS; }

int PersediaanManager::cariIndex(const string& kode) const {
    for (int i = 0; i < jumlahData; i++) {
        if (daftar[i]->getKode() == kode) return i;
    }
    return -1;
}