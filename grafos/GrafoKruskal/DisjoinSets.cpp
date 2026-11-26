//
// Created by Usuario on 23/10/2022.
//

#include "DisjoinSets.h"

DisjoinSets::DisjoinSets(int n){
    this->n =n;
    parent = new int[n+1];
    rnk = new int[n+1];
    for(int i = 0; i <= n;i++)
    {
        rnk[i] =0;
        parent[i] =i;
    }
}

int DisjoinSets::find(int u){
    if(u != parent[u])
        parent[u]= find(parent[u]);
    return parent[u];
}

void DisjoinSets::merge(int x, int y){
    x = find(x), y = find(y);
    if(rnk[x] > rnk[y])
        parent[y] = x;
    else // if rn[x] <= rnk[y]
        parent[x] = y;
}
