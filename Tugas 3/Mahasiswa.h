#ifndef MAHASISWA_H
#define MAHASISWA_H

#include <string>
using namespace std;

// Deklarasi
struct Mahasiswa {
    string nama;
    string nim;
    float uts;
    float uas;
    float tugas;
    float nilaiAkhir;
};

// Fungsi 
float hitungNilaiAkhir(float uts, float uas, float tugas);
void inputMahasiswa(Mahasiswa &mhs);
void tampilMahasiswa(Mahasiswa mhs[], int jumlah);

#endif