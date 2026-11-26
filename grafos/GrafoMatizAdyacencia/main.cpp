#include "Graph.h"

int main() {
    Graph grah(4);
    grah.addEdge(0,1);
    grah.addEdge(0,2);
    grah.addEdge(0,3);
    grah.addEdge(1,2);
    grah.addEdge(2,0);
    grah.addEdge(2,3);
    Graph g2 = grah;
    cout << grah.toString();

    if(grah.isAdjacent(3,0))
        cout << "si hay adjacencia" <<endl;
    cout << g2.toString();
    return 0;
}
