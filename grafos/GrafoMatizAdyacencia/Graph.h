//
// Created by OEM on 5/10/2022.
//

#ifndef GRAFOMATIZADYACENCIA_GRAPH_H
#define GRAFOMATIZADYACENCIA_GRAPH_H
#include <iostream>
#include <sstream>

using namespace std;

class Graph {
private:
    bool** adjMatrix;
    int numVertices;
public:
    Graph(int numVertices = 1);
    Graph(const Graph &g2);
    void addEdge(int i, int j);
    void removeEdge(int i, int j);
    bool  isAdjacent(int v, int w);
    string toString();
    ~Graph();
};


#endif //GRAFOMATIZADYACENCIA_GRAPH_H
