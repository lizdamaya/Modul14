
#include "graph.h"
#include <queue>

// NOMOR 1
void CreateGraph(Graph &G)
{
    G.first = nullptr;
}

void InsertNode(Graph &G, infoGraph X)
{
    adrNode P = new ElmtNode;

    P->info = X;
    P->visited = 0;
    P->firstEdge = nullptr;
    P->next = nullptr;

    if (G.first == nullptr)
    {
        G.first = P;
    }
    else
    {
        adrNode Q = G.first;

        while (Q->next != nullptr)
        {
            Q = Q->next;
        }

        Q->next = P;
    }
}

void ConnectNode(Graph &G, infoGraph N1, infoGraph N2)
{
    adrNode P = G.first;
    adrNode Q = G.first;

    while (P != nullptr && P->info != N1)
    {
        P = P->next;
    }

    while (Q != nullptr && Q->info != N2)
    {
        Q = Q->next;
    }

    if (P == nullptr || Q == nullptr)
    {
        return;
    }

    adrEdge E1 = new ElmtEdge;
    E1->Node = Q;
    E1->Next = P->firstEdge;
    P->firstEdge = E1;

    adrEdge E2 = new ElmtEdge;
    E2->Node = P;
    E2->Next = Q->firstEdge;
    Q->firstEdge = E2;
}

void PrintInfoGraph(Graph G)
{
    adrNode P = G.first;

    while (P != nullptr)
    {
        cout << P->info << " : ";

        adrEdge E = P->firstEdge;

        while (E != nullptr)
        {
            cout << E->Node->info << " ";
            E = E->Next;
        }

        cout << endl;
        P = P->next;
    }
}

// NOMOR 2
void DFSVisit(adrNode N)
{
    if (N == nullptr || N->visited == 1)
    {
        return;
    }

    N->visited = 1;
    cout << N->info << " ";

    adrEdge P = N->firstEdge;

    while (P != nullptr)
    {
        DFSVisit(P->Node);
        P = P->Next;
    }
}

void PrintDFS(Graph G, adrNode N)
{
    adrNode P = G.first;

    while (P != nullptr)
    {
        P->visited = 0;
        P = P->next;
    }

    DFSVisit(N);

    cout << endl;
}

// NOMOR 3
void PrintBFS(Graph G, adrNode N)
{
    adrNode P = G.first;

    while (P != nullptr)
    {
        P->visited = 0;
        P = P->next;
    }

    if (N == nullptr)
    {
        return;
    }

    queue<adrNode> Q;

    N->visited = 1;
    Q.push(N);

    while (!Q.empty())
    {
        adrNode P = Q.front();
        Q.pop();

        cout << P->info << " ";

        adrEdge E = P->firstEdge;

        while (E != nullptr)
        {
            adrNode T = E->Node;

            if (T->visited == 0)
            {
                T->visited = 1;
                Q.push(T);
            }

            E = E->Next;
        }
    }

    cout << endl;
}
