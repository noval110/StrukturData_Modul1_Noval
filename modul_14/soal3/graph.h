#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED

typedef char infoGraph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode
{
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode Next;
};
struct ElmEdge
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
void ConnectNode(adrNode N1, adrNode N2);
void PrintInfoGraph(Graph G);
void PrintBFS(Graph G, adrNode N);

// Fungsi pendukung
adrNode AllocateNode(infoGraph X);
adrEdge AllocateEdge(adrNode N);
adrNode FindNode(Graph G, infoGraph X);
adrEdge FindEdge(adrNode N, adrNode NFind);
void HapusGraph(Graph &G);

#endif
