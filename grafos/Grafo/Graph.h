#include "Edge.h"
#include <vector>

class Graph{
private:
    vector<Edge>* g;
public:
    Graph();
    void insertEdge(Edge edge);
    bool eraseEdge(Edge edge);
    bool isAdjacent(string u, string v);
    bool eraseVeretex(string v);
    string toString();
};

Graph::Graph() {
    g = new vector<Edge>();
}

void Graph::insertEdge(Edge edge) {
    g->push_back(edge);
}

bool Graph::eraseEdge(Edge edge) {
    vector<Edge>::iterator iterG;
    for(iterG = g->begin(); iterG != g->end(); iterG++){
        if( *iterG == edge){
            g->erase(iterG);
            return true;
        }
    }
    return false;
}

bool Graph::isAdjacent(string u, string v) {
    vector<Edge>::iterator iterG;
    for(iterG = g->begin(); iterG != g->end(); iterG++){
        if(iterG->getFirtsVector() == u && iterG->getSecondVector() == v ){
            return true;
        }else
        {
            if(iterG->getFirtsVector() == v && iterG->getSecondVector() == u ){
                return true;
            }
        }
    }
    return false;
}

bool Graph::eraseVeretex(string v) {
    vector<Edge>::iterator iterG;
    bool erased = false;
    for(iterG = g->begin(); iterG != g->end();){
        if(iterG->getFirtsVector() == v || iterG->getSecondVector() == v ){
            iterG = g->erase(iterG);
            erased = true;
        } else{
            ++iterG;
        }
    }
    return erased;

}

string Graph::toString() {
    stringstream ss;
    vector<Edge>::iterator iterG;
    for(iterG = g->begin(); iterG != g->end(); iterG++) {
        ss << iterG->toString() <<endl;
    }
    return ss.str();
}