#include "PersediaanManager.h"
#include "BarangKonsumsi.h"
#include "BarangNonkonsumsi.h"

int main() {
    PersediaanManager pm;

    Barang* b1 = new BarangKonsumsi("A01", "Mie Sedap", 3, 5, 2000, 180);
    cout << "Tambah A01: " << (pm.tambahBarang(b1) ? "berhasil" : "gagal") << endl;

    Barang* b2 = new BarangKonsumsi("A01", "Duplikat", 1, 1, 1000, 10);
    if (!pm.tambahBarang(b2)) delete b2;

    cout << "Jumlah data: " << pm.getJumlahData() << endl;
    return 0;
}