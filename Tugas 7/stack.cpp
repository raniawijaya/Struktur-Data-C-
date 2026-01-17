#include <iostream>
#include "stack.h"
using namespace std;

void createStack(Stack *S) {
    S->top = -1;
}

bool isEmpty(Stack S) {
    return S.top == -1;
}

bool isFull(Stack S) {
    return S.top == MAX_SIZE - 1;
}

void push(Stack *S, int x) {
    if (isFull(*S)) {
        cout << "Stack penuh!" << endl;
    } else {
        S->info[++S->top] = x;
    }
}

void pop(Stack *S) {
    if (isEmpty(*S)) {
        cout << "Stack kosong!" << endl;
    } else {
        S->top--;
    }
}

void printInfo(Stack S) {
    cout << "[TOP] ";
    for (int i = S.top; i >= 0; i--) {
        cout << S.info[i] << " ";
    }
    cout << endl;
}

void balikStack(Stack *S) {
    Stack temp;
    createStack(&temp);

    for (int i = S->top; i >= 0; i--) {
        push(&temp, S->info[i]);
    }

    *S = temp;
}

// No.2
void pushAscending(Stack *S, int x) {
    if (isFull(*S)) {
        cout << "Stack penuh!" << endl;
        return;
    }

    Stack temp;
    createStack(&temp);

    while (!isEmpty(*S) && S->info[S->top] > x) {
        push(&temp, S->info[S->top]);
        pop(S);
    }

    push(S, x);

    while (!isEmpty(temp)) {
        push(S, temp.info[temp.top]);
        pop(&temp);
    }
}

// No. 3
void getInputStream(Stack *S) {
    cout << "Input data: ";
    char ch;

    while (true) {
        ch = cin.get();  
        if (ch == '\n') break;  
        if (isdigit(ch)) {      
            int val = ch - '0';
            push(S, val);
        }
    }
}