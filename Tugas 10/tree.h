#ifndef TREE_H
#define TREE_H

#include <iostream>
using namespace std;

typedef int infotype;

struct Node {
    infotype info;
    Node* left;
    Node* right;
};

typedef Node* address;

// Alokasi node baru
address alokasi(infotype x);

// Operasi BST dasar
void insertNode(address &root, infotype x);
void InOrder(address root);

// NOMOR 2
int hitungJumlahNode(address root);
int hitungTotalInfo(address root);
int hitungKedalaman(address root);

// NOMOR 3: preorder & postorder
void printPreOrder(address root);
void printPostOrder(address root);

#endif
