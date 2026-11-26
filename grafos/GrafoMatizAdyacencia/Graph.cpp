//
// Created by OEM on 5/10/2022.
//

#include "Graph.h"

Graph::Graph(int numVertices) {
    this->numVertices = numVertices;
    adjMatrix = new bool *[numVertices];
    for (int i = 0; i < numVertices; i++) {
        adjMatrix[i] = new bool[numVertices];
        for (int j = 0; j < numVertices; j++)
            adjMatrix[i][j] = false;
    }
}
Graph::Graph(const Graph &g2) {
    numVertices = g2.numVertices + 1;
    adjMatrix = new bool *[numVertices];
    for (int i = 0; i < numVertices; i++) {
        adjMatrix[i] = new bool[numVertices];
        for (int j = 0; j < numVertices; j++)
            adjMatrix[i][j] = false;
    }
    for (int i = 0; i < g2.numVertices; i++) {
        for (int j = 0; j < g2.numVertices; j++)
            adjMatrix[i][j] = g2.adjMatrix[i][j];
    }
}

void Graph::addEdge(int i, int j) {
    adjMatrix[i][j] = true;
    adjMatrix[j][i] = true;
}

void Graph::removeEdge(int i, int j) {
    adjMatrix[i][j] = false;
    adjMatrix[j][i] = false;
}

bool Graph::isAdjacent(int v, int w) {
    return adjMatrix[v][w];
}

string Graph::toString() {
    stringstream ss;
    for (int i = 0; i < numVertices; i++) {
        ss<< i << " : ";
        for (int j = 0; j < numVertices; j++)
            ss << adjMatrix[i][j] <<" ";
        ss <<"\n";
    }
    return ss.str();
}

Graph::~Graph() {
    for(int i=0; i < numVertices; i++)
        delete[] adjMatrix[i];
}

