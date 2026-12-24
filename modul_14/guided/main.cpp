#include "graph.h"
#include <iostream>
using namespace std;

int main()
{
    Graph G;
    createGraph(G);

    for (char x = 'A'; x <= 'F'; x++)
    {
        insertNode(G, x);
    }

    connectNode(G, 'A', 'B');
    connectNode(G, 'A', 'D');
    connectNode(G, 'B', 'C');
    connectNode(G, 'D', 'C');
    connectNode(G, 'B', 'E');
    connectNode(G, 'C', 'E');
    connectNode(G, 'C', 'F');
    connectNode(G, 'E', 'F');

    cout << "=== REPRESENTASI ADJACENCY LIST ===" << endl;
    printGraph(G);

    hapusGraph(G);
    return 0;
}
