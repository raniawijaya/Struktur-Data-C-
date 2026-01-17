#include "ll.h"
#include "ll.cpp"

int main(){
    LinkedList L;
    CreateList(L);

    int pilihan, nilai, cari;

    do {
        cout << "\n === MENU SINGLE LINKED LIST (ADT Sederhana) ===" << endl;
        cout << "1. Tambah Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Cari Data\n";
        cout << "4. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                Insert(L, nilai);
                break;
            case 2:
                Display(L);
                break;
            case 3:
                cout << "Masukkan nilai yang dicari: ";
                cin >> cari;
                Search(L, cari);
                break;
            case 4:
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid!\n" << endl;
        }
    } while (pilihan != 4);

    return 0;
}