// main.cpp
#include <iostream>
#include "tree.h"
#include "tree.cpp"
using namespace std;

int main(){
    Node* root = nullptr;
    int pilihan, value;

    do {
        cout << "\n==== MENU BINARY SEARCH TREE ====\n";
        cout << "1. Insert Node\n";
        cout << "2. Search Node\n";
        cout << "3. Delete Node\n";
        cout << "4. Preorder Traversal\n";
        cout << "5. Inorder Traversal\n";
        cout << "6. Postorder Traversal\n";
        cout << "7. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "Masukkan nilai: ";
            cin >> value;
            root = insertNode(root, value);
            cout << "Data berhasil ditambahkan!\n";
            break;

        case 2:
            cout << "Masukkan nilai yang dicari: ";
            cin >> value;
            if (searchNode(root, value))
                cout << "Data ditemukan!\n";
            else
                cout << "Data tidak ditemukan!\n";
            break;

        case 3:
            cout << "Masukkan nilai yang akan dihapus: ";
            cin >> value;
            root = deleteNode(root, value);
            cout << "Data berhasil dihapus jika ada!\n";
            break;

        case 4:
            cout << "Preorder: ";
            preorder(root);
            cout << endl;
            break;

        case 5:
            cout << "Inorder: ";
            inorder(root);
            cout << endl;
            break;

        case 6:
            cout << "Postorder: ";
            postorder(root);
            cout << endl;
            break;
        
        case 7:
            cout << "Keluar program...\n";
            break;

        default:
            cout << "Menu tidak valid!\n";
        }
    } while (pilihan !=7);

    return 0;
}