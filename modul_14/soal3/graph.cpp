#include "graph.h"
#include <iostream>
#include <queue>
namespace
{
void insertLastEdge(adrNode asal, adrNode tujuan)
{
    adrEdge baru = AllocateEdge(tujuan);
    if (asal->firstEdge == nullptr)
    {
        asal->firstEdge = baru;
        return;
    }
    adrEdge E = asal->firstEdge;
    while (E->Next != nullptr)
    {
        E = E->Next;
    }
    E->Next = baru;
}
void resetVisited(Graph G)
{
    for (adrNode P = G.first; P != nullptr; P = P->Next)
    {
        P->visited = 0;
    }
}
}
adrNode AllocateNode(infoGraph X)
{
    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = nullptr;
    P->Next = nullptr;
    return P;
}
adrEdge AllocateEdge(adrNode N)
{
    adrEdge E = new ElmEdge;
    E->Node = N;
    E->Next = nullptr;
    return E;
}
void CreateGraph(Graph &G)
{
    G.first = nullptr;
}
void InsertNode(Graph &G, infoGraph X)
{
    if (FindNode(G, X) != nullptr)
    {
        return;
    }
    adrNode baru = AllocateNode(X);
    if (G.first == nullptr)
    {
        G.first = baru;
        return;
    }
    adrNode P = G.first;
    while (P->Next != nullptr)
    {
        P = P->Next;
    }
    P->Next = baru;
}
// Graph tidak berarah: edge dicatat pada N1 dan juga pada N2
void ConnectNode(adrNode N1, adrNode N2)
{
    if (N1 == nullptr || N2 == nullptr || N1 == N2)
    {
        return;
    }
    if (FindEdge(N1, N2) != nullptr)
    {
        return;
    }
    insertLastEdge(N1, N2);
    insertLastEdge(N2, N1);
}
adrNode FindNode(Graph G, infoGraph X)
{
    adrNode P = G.first;
    while (P != nullptr && P->info != X)
    {
        P = P->Next;
    }
    return P;
}
adrEdge FindEdge(adrNode N, adrNode NFind)
{
    adrEdge E = N->firstEdge;
    while (E != nullptr && E->Node != NFind)
    {
        E = E->Next;
    }
    return E;
}
void PrintInfoGraph(Graph G)
{
    if (G.first == nullptr)
    {
        std::cout << "Graph kosong.\n";
        return;
    }
    for (adrNode P = G.first; P != nullptr; P = P->Next)
    {
        std::cout << "Node " << P->info << " terhubung ke: ";
        for (adrEdge E = P->firstEdge; E != nullptr; E = E->Next)
        {
            std::cout << E->Node->info << ' ';
        }
        std::cout << '\n';
    }
}
// Mengikuti algoritma BFS pada modul: node ditandai saat keluar dari queue
void PrintBFS(Graph G, adrNode N)
{
    if (N == nullptr)
    {
        std::cout << "Node awal tidak ditemukan.\n";
        return;
    }
    resetVisited(G);
    std::queue<adrNode> Q;
    Q.push(N);
    while (!Q.empty())
    {
        adrNode P = Q.front();
        Q.pop();
        if (P->visited == 0)
        {
            P->visited = 1;
            std::cout << P->info << ' ';
            for (adrEdge E = P->firstEdge; E != nullptr; E = E->Next)
            {
                if (E->Node->visited == 0)
                {
                    Q.push(E->Node);
                }
            }
        }
    }
    std::cout << '\n';
}
void HapusGraph(Graph &G)
{
    while (G.first != nullptr)
    {
        adrNode P = G.first;
        G.first = P->Next;
        while (P->firstEdge != nullptr)
        {
            adrEdge E = P->firstEdge;
            P->firstEdge = E->Next;
            delete E;
        }
        delete P;
    }
}
