#include <iostream>
#include "Mahasiswa.h"
using namespace std;

int main() {
    Mahasiswa daftar[10];
    int jumlah;

    cout << "Masukkan jumlah mahasiswa (maks 10): ";
    cin >> jumlah;
    cin.ignore(); // bersihkan buffer

    if (jumlah > 10) {
        cout << "Jumlah melebihi batas maksimal!\n";
        return 0;
    }

    for (int i = 0; i < jumlah; i++) {
        cout << "\nInput Data Mahasiswa ke-" << i + 1 << "\n";
        inputMahasiswa(daftar[i]);
    }

    tampilMahasiswa(daftar, jumlah);

    return 0;
}