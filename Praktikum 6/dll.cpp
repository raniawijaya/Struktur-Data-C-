#include <iostream>
#include "dll.h"
using namespace std;

// Inisialisasi list kosong
void createList(DoubleLinkedlist &L) {
    L.head = nullptr;
}

// Membuat node baru
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

// ==== INSERT ====

// Tambah di depan
void insertFirst(DoubleLinkedlist &L, int value) {
    Node* newNode = createNode(value);
    if (L.head == nullptr) {
        L.head = newNode;
    } else {
        newNode->next = L.head;
        L.head->prev = newNode;
        L.head = newNode;
    }
    cout << "Node " << value << " berhasil ditambahkan di depan.\n";
}

// Tambah di belakang
void insertLast(DoubleLinkedlist &L, int value) {
    Node* newNode = createNode(value);
    if (L.head == nullptr) {
        L.head = newNode;
    } else {
        Node* temp = L.head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }
    cout << "Node " << value << " berhasil ditambahkan di belakang.\n";
}

// Tambah setelah nilai tertentu
void insertAfter(DoubleLinkedlist &L, int key, int value) {
    Node* temp = L.head;
    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node dengan nilai " << key << " tidak ditemukan.\n";
        return;
    }

    Node* newNode = createNode(value);
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != nullptr)
        temp->next->prev = newNode;

    temp->next = newNode;

    cout << "Node " << value << " berhasil ditambahkan setelah " << key << ".\n";
}

// Tambah sebelum nilai tertentu
void insertBefore(DoubleLinkedlist &L, int key, int value) {
    Node* temp = L.head;
    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node dengan nilai " << key << " tidak ditemukan.\n";
        return;
    }

    Node* newNode = createNode(value);
    newNode->next = temp;
    newNode->prev = temp->prev;

    if (temp->prev != nullptr)
        temp->prev->next = newNode;
    else
        L.head = newNode;

    temp->prev = newNode;

    cout << "Node " << value << " berhasil ditambahkan sebelum " << key << ".\n";
}

// ==== DELETE ====

void deleteNode(DoubleLinkedlist &L, int value) {
    if (L.head == nullptr) {
        cout << "List kosong.\n";
        return;
    }

    Node* temp = L.head;
    while (temp != nullptr && temp->data != value)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node " << value << " tidak ditemukan.\n";
        return;
    }

    if (temp->prev != nullptr)
        temp->prev->next = temp->next;
    else
        L.head = temp->next;

    if (temp->next != nullptr)
        temp->next->prev = temp->prev;

    cout << "Node " << value << " berhasil dihapus.\n";
    delete temp;
}

void deleteFirst(DoubleLinkedlist &L) {
    if (L.head == nullptr) {
        cout << "List kosong.\n";
        return;
    }

    Node* temp = L.head;
    L.head = L.head->next;
    if (L.head != nullptr)
        L.head->prev = nullptr;

    cout << "Node pertama (" << temp->data << ") dihapus.\n";
    delete temp;
}

void deleteLast(DoubleLinkedlist &L) {
    if (L.head == nullptr) {
        cout << "List kosong.\n";
        return;
    }

    Node* temp = L.head;
    while (temp->next != nullptr)
        temp = temp->next;

    if (temp->prev != nullptr)
        temp->prev->next = nullptr;
    else
        L.head = nullptr;

    cout << "Node terakhir (" << temp->data << ") dihapus.\n";
    delete temp;
}

void deleteAfter(DoubleLinkedlist &L, int key) {
    Node* temp = L.head;
    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr || temp->next == nullptr) {
        cout << "Tidak ada node setelah " << key << ".\n";
        return;
    }

    Node* del = temp->next;
    temp->next = del->next;
    if (del->next != nullptr)
        del->next->prev = temp;

    cout << "Node setelah " << key << " (" << del->data << ") dihapus.\n";
    delete del;
}

void deleteBefore(DoubleLinkedlist &L, int key) {
    Node* temp = L.head;
    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr || temp->prev == nullptr) {
        cout << "Tidak ada node sebelum " << key << ".\n";
        return;
    }

    Node* del = temp->prev;
    if (del->prev != nullptr)
        del->prev->next = temp;
    else
        L.head = temp;

    temp->prev = del->prev;
    cout << "Node sebelum " << key << " (" << del->data << ") dihapus.\n";
    delete del;
}

// ==== UPDATE & SEARCH ====

void updateNode(DoubleLinkedlist &L, int oldValue, int newValue) {
    Node* temp = L.head;
    while (temp != nullptr && temp->data != oldValue)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node dengan nilai " << oldValue << " tidak ditemukan.\n";
        return;
    }

    temp->data = newValue;
    cout << "Node " << oldValue << " berhasil diupdate menjadi " << newValue << ".\n";
}

void searchNode(DoubleLinkedlist L, int value) {
    Node* temp = L.head;
    int pos = 1;
    while (temp != nullptr && temp->data != value) {
        temp = temp->next;
        pos++;
    }

    if (temp == nullptr)
        cout << "Node " << value << " tidak ditemukan.\n";
    else
        cout << "Node " << value << " ditemukan di posisi ke-" << pos << ".\n";
}

// ==== DISPLAY ====

void displayForward(DoubleLinkedlist L) {
    Node* temp = L.head;
    cout << "Isi list (maju): ";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void displayBackward(DoubleLinkedlist L) {
    if (L.head == nullptr) {
        cout << "List kosong.\n";
        return;
    }

    Node* temp = L.head;
    while (temp->next != nullptr)
        temp = temp->next;

    cout << "Isi list (mundur): ";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << endl;
}