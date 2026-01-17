#include "tree.h"

// Membuat node baru
address alokasi(infotype x) {
    address P = new Node;
    P->info = x;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

// Menyisipkan node ke BST
void insertNode(address &root, infotype x) {
    if (root == nullptr) {
        root = alokasi(x);
    } else {
        if (x < root->info)
            insertNode(root->left, x);
        else if (x > root->info)
            insertNode(root->right, x);
    }
}

// InOrder traversal
void InOrder(address root) {
    if (root != nullptr) {
        InOrder(root->left);
        cout << root->info << " - ";
        InOrder(root->right);
    }
}

// NOMOR 2

// Hitung jumlah node
int hitungJumlahNode(address root) {
    if (root == nullptr)
        return 0;
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

// Hitung total nilai info
int hitungTotalInfo(address root) {
    if (root == nullptr)
        return 0;
    return root->info + hitungTotalInfo(root->left) + hitungTotalInfo(root->right);
}

// Hitung kedalaman tree
int hitungKedalaman(address root) {
    if (root == nullptr)
        return 0;

    int L = hitungKedalaman(root->left);
    int R = hitungKedalaman(root->right);

    return max(L, R) + 1;
}

// NOMOR 3

// Preorder
void printPreOrder(address root) {
    if (root != nullptr) {
        cout << root->info << " - ";
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

// Postorder
void printPostOrder(address root) {
    if (root != nullptr) {
        printPostOrder(root->left);
        printPostOrder(root->right);
        cout << root->info << " - ";
    }
}
