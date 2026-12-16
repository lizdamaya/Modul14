
#include "graph.h"

int main()
{
    Graph G;

    // NOMOR 1

    CreateGraph(G);

    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');
    InsertNode(G, 'G');
    InsertNode(G, 'H');

    ConnectNode(G, 'A', 'B');
    ConnectNode(G, 'A', 'C');

    ConnectNode(G, 'B', 'D');
    ConnectNode(G, 'B', 'E');

    ConnectNode(G, 'C', 'F');
    ConnectNode(G, 'C', 'G');

    ConnectNode(G, 'D', 'H');
    ConnectNode(G, 'E', 'H');
    ConnectNode(G, 'F', 'H');
    ConnectNode(G, 'G', 'H');

    cout << "Isi Graph:" << endl;
    PrintInfoGraph(G);

    // NOMOR 2

    cout << "\nHasil Penelusuran DFS:" << endl;
    PrintDFS(G, G.first);

    // NOMOR 3

    cout << "\nHasil Penelusuran BFS:" << endl;
    PrintBFS(G, G.first);

    return 0;
}
