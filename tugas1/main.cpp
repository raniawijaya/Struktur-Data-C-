#include <iostream>
#include <string>

using namespace std;

struct Mahasiswa {
    string NIM;
    string nama;
    int nilai;
};

int nilaiPertama(Mahasiswa T[], int N, string NIM) {
    for (int i = 0; i < N; i++) {
        if (T[i].NIM == NIM) {
            return T[i].nilai;
        }
    }
    return -1;
}

int main() {
    Mahasiswa T[] = {
        {"114", "Carlos", 97},
        {"113", "Oscar", 70},
        {"118", "Lando", 88},
        {"116", "Yuki", 40},
        {"117", "Alonso", 90},
        {"116", "Russel", 60},
        {"113", "Kimi", 50},
        {"113", "Charles", 80},
        {"118", "Alex", 88},
        {"119", "Louis", 100}
    };
    int N = 10;

    string cariNIM;
    cout << "Masukkan NIM yang dicari: ";
    cin >> cariNIM;

    int hasil = nilaiPertama(T, N, cariNIM);
    if (hasil == -1)
        cout << "NIM tidak ditemukan" << endl;
    else
        cout << "Nilai pertama mahasiswa dengan NIM " << cariNIM << " adalah " << hasil << endl;

    return 0;
}
