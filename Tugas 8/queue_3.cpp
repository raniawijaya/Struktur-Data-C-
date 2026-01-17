#include <iostream>
#include "queue.h"
using namespace std;

void createQueue(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue(const Queue &Q) {
    return (Q.head == -1);
}

bool isFullQueue(const Queue &Q) {
    if (isEmptyQueue(Q)) return false;
    return ((Q.tail + 1) % MAX == Q.head);
}

void enqueue(Queue &Q, int x) {
    if (isFullQueue(Q)) {
        cout << "Queue penuh! Tidak bisa memasukkan data " << x << endl;
        return;
    }
    if (isEmptyQueue(Q)) {
        Q.head = Q.tail = 0;
    } else {
        Q.tail = (Q.tail + 1) % MAX;
    }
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
    if (Q.head == Q.tail) { // satu elemen = kosong
        Q.head = Q.tail = -1;
    } else {
        Q.head = (Q.head + 1) % MAX;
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
    int i = Q.head;
    while (true) {
        cout << Q.info[i] << " ";
        if (i == Q.tail) break;
        i = (i + 1) % MAX;
    }
    cout << endl;
}