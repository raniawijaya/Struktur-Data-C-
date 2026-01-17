#include "Singlylist.h"
#include "Singlylist.cpp"

int main() {
    List L;
    address P1, P2, P3, P4, P5;
    createList(L);

    // Membuat dan memasukkan elemen ke list
    P1 = alokasi(2); insertFirst(L, P1);
    P2 = alokasi(0); insertFirst(L, P2);
    P3 = alokasi(8); insertFirst(L, P3);
    P4 = alokasi(12); insertFirst(L, P4);
    P5 = alokasi(9); insertFirst(L, P5);

    // Cetak isi list
    printInfo(L);

    // 🔎 Mencari elemen bernilai 8
    address found = findElm(L, 8);
    if (found != Nil)
        cout << Info(found) << " ditemukan dalam list" << endl;
    else
        cout << "Elemen tidak ditemukan" << endl;

    // ➕ Hitung total nilai semua elemen
    cout << "Total info dari kelima elemen adalah " << sumInfo(L) << endl;

    return 0;
}