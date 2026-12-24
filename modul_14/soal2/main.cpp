#include "graph.h"
#include <iostream>

int main()
{
    Graph G;
    CreateGraph(G);
    for (char X = 'A'; X <= 'H'; X++)
    {
        InsertNode(G, X);
    }

    ConnectNode(FindNode(G, 'A'), FindNode(G, 'B'));
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'C'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'D'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'E'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'F'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'G'));
    ConnectNode(FindNode(G, 'D'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'E'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'F'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'G'), FindNode(G, 'H'));

    std::cout << "=== Graph ===\n";
    PrintInfoGraph(G);
    std::cout << "\n=== Penelusuran DFS dari A ===\n";
    PrintDFS(G, FindNode(G, 'A'));

    HapusGraph(G);
    return 0;
}
