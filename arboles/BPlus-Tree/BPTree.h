//
// Created by ESCINF on 25/1/2021.
//

#ifndef BPLUS_TREE_BPTREE_H
#define BPLUS_TREE_BPTREE_H

#include "Node.h"

class BPTree {
    Node* root;
    void insertInternal(int,Node*,Node*);
    Node* findParent(Node*, Node*);
public:
    BPTree();
    void search(int);
    void insert(int);
    void traverse();
    Node* getRoot();
};



#endif //BPLUS_TREE_BPTREE_H
