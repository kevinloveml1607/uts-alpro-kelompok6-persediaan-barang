#ifndef BARANG_H
#define BARANG_H

#include <iostream>
#include <string>
using namespace std;

// Parent class: data dan perhitungan satu barang
class Barang {
private:
    string kode;
    string nama;
    int stok;
    int stokMinimum;
    int hargaBeli;

public:
    // Constructor: mengisi nilai awal saat object dibuat
    Barang(string k, string n, int s, int sm, int hb) {
        kode = k;
        nama = n;
        stok = s;
        stokMinimum = sm;
        hargaBeli = hb;
    }

    // Destructor virtual: wajib agar object child terhapus benar lewat pointer Barang*
    virtual ~Barang() {}

    // Getter: membaca atribut private
    string getKode() { return kode; }
    string getNama() { return nama; }
    int getStok() { return stok; }
    int getStokMinimum() { return stokMinimum; }
    int getHargaBeli() { return hargaBeli; }

    // Setter dengan validasi: mengubah atribut, menolak nilai yang tidak valid
    bool setNama(string n) {
        if (n == "") return false;
        nama = n;
        return true;
    }
    bool setStokMinimum(int sm) {
        if (sm < 0) return false;
        stokMinimum = sm;
        return true;
    }
    bool setHargaBeli(int hb) {
        if (hb < 0) return false;
        hargaBeli = hb;
        return true;
    }

    // Menentukan status (stok 0 dicek lebih dulu agar stok kosong selalu "Habis")
    string hitungStatus() {
        if (stok == 0) {
            return "Habis";
        } else if (stok < stokMinimum) {
            return "Menipis";
        } else {
            return "Aman";
        }
    }

    // Pesan sampai stok mencapai dua kali stok minimum
    int hitungJumlahPesan() {
        string status = hitungStatus();
        if (status == "Habis" || status == "Menipis") {
            return (2 * stokMinimum) - stok;
        }
        return 0;
    }

    int hitungBiayaPesan() {
        return hitungJumlahPesan() * hargaBeli;
    }

    // Barang masuk: menambah stok, menolak jumlah negatif
    bool catatMasuk(int jumlah) {
        if (jumlah < 0) return false;
        stok += jumlah;
        return true;
    }

    // Barang terjual: menolak jumlah negatif atau melebihi stok, stok tidak berubah jika ditolak
    bool catatTerjual(int jumlah) {
        if (jumlah < 0 || jumlah > stok) return false;
        stok -= jumlah;
        return true;
    }

    // virtual: agar child class dapat menambahkan informasinya sendiri
    virtual void tampilkan() {
        cout << "Kode / Nama     : " << kode << " / " << nama << endl;
        cout << "Stok            : " << stok << endl;
        cout << "Stok minimum    : " << stokMinimum << endl;
        cout << "Harga beli      : Rp" << hargaBeli << endl;
        cout << "Status          : " << hitungStatus() << endl;
        cout << "Jumlah dipesan  : " << hitungJumlahPesan() << " unit" << endl;
        cout << "Biaya pemesanan : Rp" << hitungBiayaPesan() << endl;
    }
};

#endif
