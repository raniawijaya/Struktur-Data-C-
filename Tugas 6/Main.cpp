#include "Doublylist.h"
#include "Doublylist.cpp"

int main() {
    List L;
    createList(L);
    kendaraan x;
    ElmList *P, *Prec;
    string cari;
    int pilih;

    do {
        cout << "\n===== MENU DOUBLY LINKED LIST KENDARAAN =====" << endl;
        cout << "1. Insert Data Kendaraan" << endl;
        cout << "2. Tampilkan Semua Data" << endl;
        cout << "3. Cari Nomor Polisi" << endl;
        cout << "4. Hapus Data Berdasarkan Nomor Polisi" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilih;
        cout << endl;

        switch (pilih) {
            case 1:
                cout << "Masukkan nomor polisi: ";
                cin >> x.nopol;

                if (findElm(L, x.nopol) != nullptr) {
                    cout << "Nomor polisi sudah terdaftar!" << endl;
                    break;
                }

                cout << "Masukkan warna kendaraan: ";
                cin >> x.warna;
                cout << "Masukkan tahun kendaraan: ";
                cin >> x.thnBuat;

                P = alokasi(x);
                insertLast(L, P);
                cout << "Data kendaraan dengan nopol " << x.nopol << " berhasil ditambahkan!" << endl;
                break;

            case 2:
                printInfo(L);
                break;

            case 3:
                cout << "Masukkan Nomor Polisi yang dicari : ";
                cin >> cari;
                P = findElm(L, cari);
                if (P != nullptr) {
                    cout << "\nNomor Polisi : " << P->info.nopol << endl;
                    cout << "Warna        : " << P->info.warna << endl;
                    cout << "Tahun        : " << P->info.thnBuat << endl;
                } else {
                    cout << "Data tidak ditemukan." << endl;
                }
                break;

            case 4:
                cout << "Masukkan Nomor Polisi yang akan dihapus : ";
                cin >> cari;
                P = findElm(L, cari);

                if (P == nullptr) {
                    cout << "Data tidak ditemukan!" << endl;
                } else if (P == L.first) {
                    deleteFirst(L, P);
                    dealokasi(P);
                    cout << "Data berhasil dihapus (elemen pertama)." << endl;
                } else if (P == L.last) {
                    deleteLast(L, P);
                    dealokasi(P);
                    cout << "Data berhasil dihapus (elemen terakhir)." << endl;
                } else {
                    Prec = P->prev;
                    deleteAfter(Prec, P);
                    dealokasi(P);
                    cout << "Data berhasil dihapus (elemen tengah)." << endl;
                }
                printInfo(L);
                break;

            case 0:
                cout << "Program selesai. Terima kasih!" << endl;
                break;

            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilih != 0);

    return 0;
}
