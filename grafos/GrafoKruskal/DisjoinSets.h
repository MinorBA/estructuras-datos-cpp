//
// Created by Usuario on 23/10/2022.
//

#ifndef GRAFOKRUSKAL_DISJOINSETS_H
#define GRAFOKRUSKAL_DISJOINSETS_H
#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>

using namespace std;

class DisjoinSets {
public:
    DisjoinSets(int n);
    int find(int u);
    void merge(int x, int y);
private:
    int *parent, *rnk;
    int n;
};

#endif //GRAFOKRUSKAL_DISJOINSETS_H
