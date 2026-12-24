#include "graph.h"
#include <iostream>
using namespace std;

void createGraph(Graph &G)
{
    G.first = NULL;
}

adrNode alokasiNode(infoGraph x)
{
    adrNode P = new ElmNode;
    P->info = x;
    P->visited = 0;
    P->firstEdge = NULL;
    P->next = NULL;
    return P;
}

adrEdge alokasiEdge(adrNode tujuan)
{
    adrEdge E = new ElmEdge;
    E->node = tujuan;
    E->next = NULL;
    return E;
}

adrNode findNode(Graph G, infoGraph x)
{
    adrNode P = G.first;
    while (P != NULL && P->info != x)
    {
        P = P->next;
    }
    return P;
}

// node baru disimpan di akhir list
void insertNode(Graph &G, infoGraph x)
{
    if (findNode(G, x) != NULL)
    {
        cout << "Node " << x << " sudah ada" << endl;
        return;
    }
    adrNode baru = alokasiNode(x);
    if (G.first == NULL)
    {
        G.first = baru;
        return;
    }
    adrNode P = G.first;
    while (P->next != NULL)
    {
        P = P->next;
    }
    P->next = baru;
}

// edge baru disimpan di awal list edge (insert first) pada kedua node
void connectNode(Graph &G, infoGraph x, infoGraph y)
{
    adrNode P = findNode(G, x);
    adrNode Q = findNode(G, y);
    if (P == NULL || Q == NULL)
    {
        cout << "Node tidak ditemukan" << endl;
        return;
    }
    adrEdge keQ = alokasiEdge(Q);
    keQ->next = P->firstEdge;
    P->firstEdge = keQ;

    adrEdge keP = alokasiEdge(P);
    keP->next = Q->firstEdge;
    Q->firstEdge = keP;
}

void hapusGraph(Graph &G)
{
    while (G.first != NULL)
    {
        adrNode P = G.first;
        G.first = P->next;
        while (P->firstEdge != NULL)
        {
            adrEdge E = P->firstEdge;
            P->firstEdge = E->next;
            delete E;
        }
        delete P;
    }
}

void printGraph(Graph G)
{
    for (adrNode P = G.first; P != NULL; P = P->next)
    {
        cout << "Node " << P->info << " terhubung ke: ";
        for (adrEdge E = P->firstEdge; E != NULL; E = E->next)
        {
            cout << E->node->info << " ";
        }
        cout << endl;
    }
}
