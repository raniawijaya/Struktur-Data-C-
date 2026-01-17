#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

//struktur node
struct Node{
    int data;
    Node*next;
};

//struktur linked list 
struct LinkedList{
    Node* head;
};

//fungsii adt 
void CreateList(LinkedList &L);
void Insert(LinkedList &L, int value);
void Display(LinkedList L);
void Search(LinkedList L, int key);

#endif