#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
using namespace std;

typedef char infoGraph;
typedef struct elmNode *adrNode;
typedef struct elmEdge *adrEdge;

/*  NODE  */
struct elmNode {
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode next;
};

/* EDGE */
struct elmEdge {
    adrNode node;
    adrEdge next;
};

/* GRAPH */
struct Graph {
    adrNode first;
};

/* PROCEDURE */
void CreateGraph(Graph &G);
void InsertNode(Graph &G, infoGraph X);
adrNode FindNode(Graph G, infoGraph X);
void ConnectNode(adrNode N1, adrNode N2);
void PrintInfoGraph(Graph G);
void PrintGraphShape();
void ResetVisited(Graph&);
void PrintDFS(Graph G, adrNode N);
void PrintBFS(Graph G, adrNode N);

#endif