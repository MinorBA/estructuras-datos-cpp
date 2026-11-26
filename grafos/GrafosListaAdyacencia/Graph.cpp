//
// Created by OEM on 5/10/2022.
//

#include "Graph.h"

Graph::Graph(int V) {
    this->V = V;
    array = new List[V];
    for(int i =0; i < V; ++i ) //recorido O(n)
        array[i].setHead(new Nodo);//agregar nuevos nodos en la lista
}

void Graph::addEdge(int src, int dest) { //insercion al principio
    array[src].add(dest);
    array[dest].add(src);
}

string Graph::toString() {
    stringstream  ss;
    int v;
    for(v = 0; v < V; ++v)
    {
        Nodo* tmp = array[v].firstNode();
        ss <<"\n adjacent list of vertex " << v << "\n head";
        while(tmp){
            ss<<"->"<<tmp->getData();
            tmp = tmp->getNext();
        }
        ss<<endl;
    }
    return ss.str();

}
