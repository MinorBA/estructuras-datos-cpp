//
// Created by Usuario on 23/10/2022.
//

#ifndef BTREE_BTREE_H
#define BTREE_BTREE_H

#include"TreeNode.h"

class BTree {
public:
    BTree(int temp);
    void traverse();
    TreeNode* search(int k);
    void insert(int k);
private:
    TreeNode* root;
    int t;
};


#endif //BTREE_BTREE_H
