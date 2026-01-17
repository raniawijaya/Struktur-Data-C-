#include <iostream>
#include "queue.h"
using namespace std;

void createQueue(Queue &Q) {
    Q.head = 0;
    Q.tail = -1; // kosong
}

bool isEmptyQueue(const Queue &Q) {
    return (Q.tail == -1 || Q.head > Q.tail);
}

bool isFullQueue(const Queue &Q) {
    return (Q.tail == MAX - 1);
}

void enqueue(Queue &Q, int x) {
    if (isFullQueue(Q)) {
        cout << "Queue penuh! Tidak bisa memasukkan data " << x << endl;
        return;
    }
    Q.tail++;
    Q.info[Q.tail] = x;
    cout << x << " berhasil dimasukkan ke queue.\n";
}

int dequeue(Queue &Q) {
    if (isEmptyQueue(Q)) {
        cout << "Queue kosong! Tidak ada data yang dihapus.\n";
        return -1;
    }
    int val = Q.info[Q.head];
    cout << "Menghapus elemen: " << val << endl;
    Q.head++;
    if (Q.head > Q.tail) { // reset
        Q.head = 0;
        Q.tail = -1;
    }
    return val;
}

void printInfo(const Queue &Q) {
    cout << "H - T : Queue Info\n";
    if (isEmptyQueue(Q)) {
        cout << "-1 - -1 : empty queue\n";
        return;
    }
    cout << Q.head << " - " << Q.tail << " : ";
    for (int i = 0; i <= Q.tail; ++i) {
        if (i < Q.head) cout << "_ "; // area kosong di depan
        else cout << Q.info[i] << " ";
    }
    cout << endl;
}