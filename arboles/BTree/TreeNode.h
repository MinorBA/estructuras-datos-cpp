//
// Created by Usuario on 23/10/2022.
//

#ifndef BTREE_TREENODE_H
#define BTREE_TREENODE_H

#include<iostream>
using namespace std;

class TreeNode {
private:
    int *keys;
    int t; //tama�o
    TreeNode **C;
    int n; //contador
    bool leaf;
public:
    TreeNode(int temp, bool bool_leaf);
    void insertNonFull(int k);
    void insert(int k, int pos);
    void splitChild(int i, TreeNode* y);
    void traverse();
    TreeNode* search(int k);
    void asingChild(TreeNode* newChild,int pos);
    TreeNode* getChild(int pos);
    int getKey(int pos);
    int getT();
    void setT(int t);
    int getN();
    void setN(int n);
    bool isLeaf();
    void setLeaf(bool leaf);

};
#endif //BTREE_TREENODE_H
