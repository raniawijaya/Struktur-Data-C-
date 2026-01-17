#include <iostream>
#include <iomanip>
#include "Mahasiswa.h"
using namespace std;

// Fungsi menghitung nilai akhir
float hitungNilaiAkhir(float uts, float uas, float tugas) {
    return (0.3 * uts) + (0.4 * uas) + (0.3 * tugas);
}

// input data mahasiswa
void inputMahasiswa(Mahasiswa &mhs) {
    cout << "Nama   : ";
    getline(cin, mhs.nama);
    cout << "NIM    : ";
    getline(cin, mhs.nim);
    cout << "Nilai UTS   : ";
    cin >> mhs.uts;
    cout << "Nilai UAS   : ";
    cin >> mhs.uas;
    cout << "Nilai Tugas : ";
    cin >> mhs.tugas;
    cin.ignore(); // membersihkan buffer

    mhs.nilaiAkhir = hitungNilaiAkhir(mhs.uts, mhs.uas, mhs.tugas);
}

// Menampilkan data mahasiswa
void tampilMahasiswa(Mahasiswa mhs[], int jumlah) {
    cout << "\n--------------------------------------------------------------\n";
    cout << left << setw(20) << "Nama"
         << setw(15) << "NIM"
         << setw(8) << "UTS"
         << setw(8) << "UAS"
         << setw(8) << "Tugas"
         << setw(10) << "Akhir" << endl;
    cout << "---------------------------------------------------------------\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(20) << mhs[i].nama
             << setw(15) << mhs[i].nim
             << setw(8) << mhs[i].uts
             << setw(8) << mhs[i].uas
             << setw(8) << mhs[i].tugas
             << setw(10) << fixed << setprecision(2) << mhs[i].nilaiAkhir << endl;
    }
}