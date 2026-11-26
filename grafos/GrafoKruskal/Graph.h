//
// Created by Usuario on 23/10/2022.
//

#ifndef GRAFOKRUSKAL_GRAPH_H
#define GRAFOKRUSKAL_GRAPH_H
#include "DisjoinSets.h"

typedef pair<int,int> iPair;
class Graph {
public:
    Graph(int V);
    void addEdge(int u, int v, int w);
    int kruskalMST();
    string printMST();
private:
    int V;
    vector<pair<int,iPair>> edges;
};

#endif //GRAFOKRUSKAL_GRAPH_H
