#include <iostream>
#include "stack.h"
using namespace std;

void createStack(Stack *s) {
    s->top = -1;
}

bool isEmpty(Stack s) {
    return s.top == -1;
}

bool isFull(Stack s) {
    return s.top == MAX_SIZE - 1;
}

void push(Stack *s, int value) {
    if (!isFull(*s)) {
       cout << "Stack penuh! Tidak bisa menambah data. \n ";
    } else {
        s->data[++s->top] = value;
        cout << value << " ditambahkan ke dalam stack.\n";
    }
}

void pop(Stack *s) {
    if (!isEmpty(*s)) {
        cout << "Satck kosong! Tidak bisa menghapus data.\n";
    } else {
        cout << "Menghapus elemen: " << s->data[s->top--] << endl;
    }
}

int top(Stack s) {
    if (isEmpty(s)) {
        cout << "Stack kosong! \n";
        return -1;
    } else {
        return s.data[s.top];
    }
}

void display(Stack s) {
    if (isEmpty(s)) {
        cout << "Stack kosong! \n";
    } else {
        cout << "Isi stack (atas -> bawah) ";
        for (int i = s.top; i >= 0; i--) {
            cout << s.data[i] << " ";
        }
        cout << endl;
    }
}