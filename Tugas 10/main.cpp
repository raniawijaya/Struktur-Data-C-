#include <iostream>
#include "tree.h"
#include "tree.cpp"

using namespace std;

int main() {
    cout << "Hello world!" << endl;

    address root = nullptr;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);  
    insertNode(root, 7);

    // InOrder
    InOrder(root);
    cout << endl;

    // NOMOR 2
    cout << "kedalaman : " << hitungKedalaman(root) << endl;
    cout << "jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "total : " << hitungTotalInfo(root) << endl;

    // NOMOR 3
    cout << "Preorder : ";
    printPreOrder(root);
    cout << endl;

    cout << "Postorder : ";
    printPostOrder(root);
    cout << endl;

    return 0;
}
