//
// Created by OEM on 5/10/2022.
//

#ifndef GRAFOSLISTAADYACENCIA_GRAPH_H
#define GRAFOSLISTAADYACENCIA_GRAPH_H
#include "List.h"
#include <sstream>
class Graph {
private:
    int V;
    List* array;

public:
    Graph(int V);
    void addEdge(int src, int dest);
    string toString();


};


#endif //GRAFOSLISTAADYACENCIA_GRAPH_H
