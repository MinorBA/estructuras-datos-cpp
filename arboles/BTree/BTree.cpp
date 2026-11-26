//
// Created by Usuario on 23/10/2022.
//

#include "BTree.h"

BTree::BTree(int temp) {
    root = nullptr;
    t = temp;
}


void BTree::traverse ( ) {
    if(root != nullptr)
        root->traverse();
}

TreeNode * BTree::search (int k) {
    return (root == nullptr) ? nullptr : root->search(k);
}

void BTree::insert (int k) {
    if(root == nullptr){
        root = new TreeNode(t,true);
        root->insert(k, 0);
        root->setN(root->getN()+1);
    }else{
        if(root->getN() == 2 * t -1){
            TreeNode *s = new TreeNode(t, false);
            s->asingChild(root,0);
            s->splitChild(0,root);
            int i =0;
            if(s->getKey(0) < k){
                i++;
            }
            s->getChild(i)->insertNonFull(k);
            root = s;
        }else{
            root->insertNonFull(k);
        }
    }
}

void TreeNode::splitChild(int i, TreeNode* y){
    TreeNode*z = new TreeNode(y->t, y->leaf);
    z->n = t-1;
    for(int j =0; j < t-1; j++)
        z->keys[j] = y->keys[j+t];
    if(y->leaf == false){
        for(int j =0; j < t; j++)
            z->C[j] = y->C[j+t];
    }
    y->n = t-1;
    for(int j = n; j >= i+1; j--)
        C[j+1] = C[j];
    C[i+1] = z;
    for(int j = n-1; j >= i; j--)
        keys[j+1] = keys[j];
    keys[i] = y->keys[t-1];
    n = n+1;
}

