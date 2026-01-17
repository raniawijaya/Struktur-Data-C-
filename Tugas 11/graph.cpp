#include "graph.h"

/* Membuat graph kosong */ 
void CreateGraph(Graph &G) {
    G.first = NULL;
}

/* Membuat node baru */
adrNode CreateNode(infoGraph X) {
    adrNode P = new elmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = NULL;
    P->next = NULL;
    return P;
}

/* Menambahkan node ke graph */
void InsertNode(Graph &G, infoGraph X) {
    adrNode P = CreateNode(X);
    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->next != NULL) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

/* Mencari node berdasarkan info */
adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.first;
    while (P != NULL) {
        if (P->info == X) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

/* Menghubungkan dua node (graph tidak berarah) */
void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 != NULL && N2 != NULL) {
        // Edge dari N1 ke N2
        adrEdge E1 = new elmEdge;
        E1->node = N2;
        E1->next = N1->firstEdge;
        N1->firstEdge = E1;

        // Edge dari N2 ke N1
        adrEdge E2 = new elmEdge;
        E2->node = N1;
        E2->next = N2->firstEdge;
        N2->firstEdge = E2;
    }
}

/* Menampilkan graph */
void PrintInfoGraph(Graph G) {
    adrNode P = G.first;
    while (P != NULL) {
        cout << P->info << " -> ";
        adrEdge E = P->firstEdge;
        while (E != NULL) {
            cout << E->node->info << " ";
            E = E->next;
        }
        cout << endl;
        P = P->next;
    }
}

/* ASCII GRAPH */
void PrintGraphShape() {
    cout << "          (A)\n";
    cout << "         /   \\\n";
    cout << "      (B)     (C)\n";
    cout << "     /   \\   /   \\\n";
    cout << "   (D)   (E)(F)   (G)\n";
    cout << "      \\    |   |    /\n";
    cout << "               (H)\n";
}

void ResetVisited(Graph &G) {
    adrNode P = G.first;
    while (P != NULL) {
        P->visited = 0;
        P = P->next;
    }
}
void PrintDFS(Graph G, adrNode N) {
    if (N == NULL || N->visited == 1) {
        return;
    }

    // Kunjungi node
    cout << N->info << " ";
    N->visited = 1;

    // Telusuri semua tetangga
    adrEdge E = N->firstEdge;
    while (E != NULL) {
        PrintDFS(G, E->node);
        E = E->next;
    }
}

void PrintBFS(Graph G, adrNode N) {
    if (N == NULL) {
        return;
    }

    // Queue sederhana menggunakan array
    adrNode Q[100];
    int front = 0, rear = 0;

    // Kunjungi node awal
    N->visited = 1;
    cout << N->info << " ";
    Q[rear++] = N;

    // Proses BFS
    while (front < rear) {
        adrNode P = Q[front++];
        adrEdge E = P->firstEdge;

        while (E != NULL) {
            if (E->node->visited == 0) {
                E->node->visited = 1;
                cout << E->node->info << " ";
                Q[rear++] = E->node;
            }
            E = E->next;
        }
    }
}