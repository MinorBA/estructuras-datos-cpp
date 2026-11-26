//
// Created by Usuario on 23/10/2022.
//

#ifndef GRAFODIJKSTRAPQ_GRAPH_H
#define GRAFODIJKSTRAPQ_GRAPH_H

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

#define INF 0x3f3f3f3f
//este es un numero infinito

typedef pair<int,int> iPair;
class Graph {
private:
    int V;// numeros de vetices
    vector<iPair> *adj;
public:
    Graph(int V);
    void addEdge(int u, int v, int w);
    void shortestPath(int src);

};

#endif //GRAFODIJKSTRAPQ_GRAPH_H
