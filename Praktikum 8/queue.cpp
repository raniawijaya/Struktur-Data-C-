#include <iostream>
#include "queue.h"
using namespace std;

void init(Queue &q) {
    q.front = -1;
    q.rear = -1;
}

bool isEmpty(Queue q) {
    return (q.front == -1 && q.rear == -1);
}

bool isFull(Queue q) {
    return (q.rear == MAX - 1);
}

void enqueue(Queue &q, int value) {
    if (isFull(q)) {
        cout << "Queue penuh! Tidak bisa menambahkan data.\n";
    } else {
        if (isEmpty(q)) {
        q.front = q.rear = 0;
    } else {
        q.rear++;
    }
    q.data[q.rear] = value;
    cout << value << " berhasil dimasukkan ke queue.\n";
    }
}

void dequeue(Queue &q) {
    if (isEmpty(q)) {
        cout << "Queue kosong! Tidak ada data untuk dihapus.\n";
    } else {
        cout << "Menghapus elemen: " << q.data[q.front] << endl;
        if (q.front == q.rear) {
            q.front = q.rear = -1;
        } else {
            q.front++;
        }
    }
}

void display(Queue q) {
    if (isEmpty(q)) {
        cout << "Queue kosong!\n";
    } else {
        cout << "Isi queue: ";
        for (int i = q.front; i <= q.rear; i++) {
            cout << q.data[i] << " ";
        }
        cout << endl;
    }
}

