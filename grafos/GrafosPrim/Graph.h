//
// Created by Usuario on 23/10/2022.
//

#ifndef GRAFOSPRIM_GRAPH_H
#define GRAFOSPRIM_GRAPH_H


#include <iostream>

using namespace std;
#define V 5

class Graph {
private:
    int graph[V][V];
public:
    Graph(int graph[V][V]);
    int minKey(int key[], bool mstSet[]);
    void printMst(int parent[]);
    void primMST();
};


#endif //GRAFOSPRIM_GRAPH_H
