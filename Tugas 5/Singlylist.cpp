#include "Singlylist.h"

// list kosong
void createList(List &L) {
    First(L) = Nil;
}

// elemen baru
address alokasi(infotype x) {
    address P = new ElmList;
    Info(P) = x;
    Next(P) = Nil;
    return P;
}

// menghapus elemen
void dealokasi(address &P) {
    delete P;
    P = Nil;
}

// menambahkan elemen di awal list
void insertFirst(List &L, address P) {
    Next(P) = First(L);
    First(L) = P;
}

// menampilkan seluruh isi list
void printInfo(List L) {
    address P = First(L);
    while (P != Nil) {
        cout << Info(P) << " ";
        P = Next(P);
    }
    cout << endl;
}

// mencari elemen berdasarkan nilai info
address findElm(List L, infotype x) {
    address P = First(L);
    while (P != Nil) {
        if (Info(P) == x) {
            return P; 
        }
        P = Next(P);
    }
    return Nil; 
}

// Menghitung total
int sumInfo(List L) {
    int total = 0;
    address P = First(L);
    while (P != Nil) {
        total += Info(P);
        P = Next(P);
    }
    return total;
}
