#ifndef DLL_H
#define DLL_H

// ini untuk struktur node nya 
struct Node{
    int data;
    Node *prev;
    Node *next;
};

//struktur listnya
struct DoubleLinkedlist{
    Node*head;
};

// ==== Deklarasi fungsi dasar ====
void createList(DoubleLinkedlist &L);
Node* createNode(int value);

// === Insert ===
void insertFirst(DoubleLinkedlist &L, int value);
void insertLast(DoubleLinkedlist &L, int value);
void insertAfter(DoubleLinkedlist &L, int key, int value);
void insertBefore(DoubleLinkedlist &L, int key, int value);

// === Delete ===
void deleteNode(DoubleLinkedlist &L, int value);
void deleteFirst(DoubleLinkedlist &L);
void deleteLast(DoubleLinkedlist &L);
void deleteAfter(DoubleLinkedlist &L, int key);
void deleteBefore(DoubleLinkedlist &L, int key);

// === Update & Search ===
void updateNode(DoubleLinkedlist &L, int oldValue, int newValue);
void searchNode(DoubleLinkedlist L, int value);

// === Display ===
void displayForward(DoubleLinkedlist L);
void displayBackward(DoubleLinkedlist L);

#endif 