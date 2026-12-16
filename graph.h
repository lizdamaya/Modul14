#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
using namespace std;

typedef char infoGraph;
typedef struct ElmtNode *adrNode;
typedef struct ElmtEdge *adrEdge;

struct ElmtNode
{
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode next;
};

struct ElmtEdge
{
    adrNode Node;
    adrEdge Next;
};

struct Graph
{
    adrNode first;
};

void CreateGraph(Graph &G);
void InsertNode(Graph &G, infoGraph X);
void ConnectNode(Graph &G, infoGraph N1, infoGraph N2);
void PrintInfoGraph(Graph G);

// Prosedur Nomor 2
void PrintDFS(Graph G, adrNode N);

// Prosedur Nomor 3
void PrintBFS(Graph G, adrNode N);

#endif