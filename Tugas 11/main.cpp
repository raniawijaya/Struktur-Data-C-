#include "graph.h"
#include "graph.cpp"

int main() {
    Graph G;
    CreateGraph(G);

    /* Insert node A - H */
    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');
    InsertNode(G, 'G');
    InsertNode(G, 'H');

    /* Ambil alamat node */
    adrNode A = FindNode(G, 'A');
    adrNode B = FindNode(G, 'B');
    adrNode C = FindNode(G, 'C');
    adrNode D = FindNode(G, 'D');
    adrNode E = FindNode(G, 'E');
    adrNode F = FindNode(G, 'F');
    adrNode Gg = FindNode(G, 'G');
    adrNode H = FindNode(G, 'H');

    /* Hubungan sesuai ilustrasi */
    ConnectNode(A, B);
    ConnectNode(A, C);
    ConnectNode(B, D);
    ConnectNode(B, E);
    ConnectNode(C, F);
    ConnectNode(C, Gg);
    ConnectNode(D, H);
    ConnectNode(E, H);
    ConnectNode(F, H);
    ConnectNode(Gg, H);

    cout << "ILUSTRASI GRAPH\n";
    PrintGraphShape();

    cout << "\nADJACENCY LIST\n";
    PrintInfoGraph(G);

    cout << "\nDFS Traversal (start dari A): ";
    ResetVisited(G);
    PrintDFS(G, A);
    
    cout << "\nBFS Traversal (start dari A): ";
    ResetVisited(G);
    PrintBFS(G, A);
    cout << endl;

    return 0;
}
