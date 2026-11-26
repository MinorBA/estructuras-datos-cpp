//
// Created by Usuario on 13/10/2022.
//

#ifndef GRAFODIJKSTRA_GRAPH_H
#define GRAFODIJKSTRA_GRAPH_H

#include <iostream>
#include <list>
#include <vector>
#include <set>
using namespace std;

#define INF 0x3f3f3f3f
//este es un numero infinito
class Graph {
private:
    int V;// numeros de vetices
    list < pair<int, int>> *adj;
public:
    Graph(int V);
    void addEdge(int u, int v, int w);
    void shortestPath(int s);
    void printVector(vector<int>);

};


#endif //GRAFODIJKSTRA_GRAPH_H
