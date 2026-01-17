#ifndef QUEUE_H
#define QUEUE_H

#define MAX 5

struct Queue {
    int info[MAX];
    int head;
    int tail;
};

void createQueue(Queue &Q);
bool isEmptyQueue(const Queue &Q);
bool isFullQueue(const Queue &Q);
void enqueue(Queue &Q, int x);
int dequeue(Queue &Q);          
void printInfo(const Queue &Q);

#endif