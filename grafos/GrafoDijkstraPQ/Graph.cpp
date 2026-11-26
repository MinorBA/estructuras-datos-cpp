//
// Created by Usuario on 23/10/2022.
//

#include "Graph.h"

Graph::Graph(int V) {
    this->V = V;
    adj = new vector<iPair>[V];
}

void Graph::addEdge(int u, int v, int wt)
{
    adj[u].push_back(make_pair(v,wt));
    adj[v].push_back(make_pair(u,wt));
}

void Graph::shortestPath(int src){
    priority_queue<iPair, vector<iPair>, greater<iPair>> pq;
    vector<int> dist(V, INF);
    pq.push(make_pair(0,src));
    dist[src] = 0;
    while(!pq.empty()){
        int u = pq.top().second;
        pq.pop();
        for(auto x: adj[u]){
            int v = x.first;
            int weight = x.second;
            if(dist[v] > dist[u] + weight){
                dist[v] = dist[u] + weight;
                pq.push(make_pair(dist[v],v));
            }
        }
    }
    cout << "Vertex  Distance from Source\n";
    for(int i = 0; i < V; ++i)
        cout << i << "\t\t" << dist[i] << endl;
}
