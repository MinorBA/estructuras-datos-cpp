//
// Created by ESCINF on 25/1/2021.
//

#ifndef BPLUS_TREE_NODE_H
#define BPLUS_TREE_NODE_H

#include <climits>
#include <fstream>
#include <iostream>
#include <sstream>
using namespace std;

const int MAX = 3;
class Node {
    bool IS_LEAF;
    int *key;
    int size;
    Node** ptr;
    friend class BPTree;
public:
    Node();
    void traverse();
};


#endif //BPLUS_TREE_NODE_H
