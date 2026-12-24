#ifndef GRAPH_H
#define GRAPH_H

typedef char infoGraph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode
{
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode next;
};
struct ElmEdge
{
    adrNode node;
    adrEdge next;
};
struct Graph
{
    adrNode first;
};

void createGraph(Graph &G);
adrNode alokasiNode(infoGraph x);
adrEdge alokasiEdge(adrNode tujuan);
adrNode findNode(Graph G, infoGraph x);
void insertNode(Graph &G, infoGraph x);
void connectNode(Graph &G, infoGraph x, infoGraph y);
void hapusGraph(Graph &G);
void printGraph(Graph G);

#endif
