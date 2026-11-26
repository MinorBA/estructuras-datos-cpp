#include "Graph.h"
int main() {
Graph graph;

graph.insertEdge(Edge("A","B"));
    graph.insertEdge(Edge("A","B"));
    graph.insertEdge(Edge("A","C"));
    graph.insertEdge(Edge("A","D"));
    graph.insertEdge(Edge("B","E"));
    graph.insertEdge(Edge("B","F"));
    graph.insertEdge(Edge("C","G"));
    graph.insertEdge(Edge("D","H"));
    graph.insertEdge(Edge("E","H"));
    graph.insertEdge(Edge("F","H"));
    graph.insertEdge(Edge("G","H"));

    if(graph.isAdjacent("H","F")){ //aqui se analizan los dos caminos
        cout << "si son adyacentes" << endl;
    }else{
        cout <<"No son adyacentes" <<endl;
    }

    if(graph.eraseVeretex("Z")){ //Cambiar por H para ver el borrado
        cout << "Vertice borrado"<<endl;
    }else{
        cout << "Vertice No encontrado"<<endl;
    }

    cout << graph.toString();

    return 0;
}
