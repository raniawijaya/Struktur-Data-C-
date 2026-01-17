#ifndef STACK_H
#define STACK_H

#define MAX_SIZE 20

typedef struct {
    int info[MAX_SIZE];
    int top;
} Stack;

void createStack(Stack *S);
bool isEmpty(Stack S);
bool isFull(Stack S);
void push(Stack *S, int x);
void pop(Stack *S);
void printInfo(Stack S);
void balikStack(Stack *S);

// No.2 
void pushAscending(Stack *S, int x);

#endif