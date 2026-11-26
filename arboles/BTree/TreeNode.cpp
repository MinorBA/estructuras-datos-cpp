//
// Created by Usuario on 23/10/2022.
//

#include "TreeNode.h"

TreeNode::TreeNode (int temp, bool bool_leaf) {
    t = temp;
    leaf = bool_leaf;
    keys = new int[2*t-1];
    C = new TreeNode *[2*t];
    n = 0;
}

void TreeNode::insertNonFull (int k) {
    int i = n-1;
    if(leaf == true){
        while (i >= 0 && keys[i] > k){
            keys[i+1] = keys[i];
            i--;
        }
        keys[i+1] = k;
        n = n+1;
    }else{
        while(i >= 0 && keys[i] > k)
            i--;
        if(C[i+1]->n == 2 * t-1){
            splitChild(i+1, C[i+1]);

            if(keys[i+1] < k)
                i++;
        }
        C[i+1]->insertNonFull(k);
    }
}

void TreeNode::insert (int k, int pos) {
    keys[pos] = k;
}

void TreeNode::traverse ( ) {
    int i;

    for(i=0;i<n; i++){
        if(leaf == false){
            C[i]->traverse();
        }
        cout << " " << keys[i];
    }
    if(leaf == false)
        C[i]->traverse();
}

TreeNode * TreeNode::search (int k) {
    int i=0;
    while(i < n && k > keys[i])
        i++;
    if(keys[i] == k)
        return this;
    if(leaf == true)
        return nullptr;
    return C[i]->search(k);
}

void TreeNode::asingChild (TreeNode * newChild, int pos) {
    C[pos] = newChild;
}

TreeNode * TreeNode::getChild (int pos) {
    return C[pos];
}



int TreeNode::getKey (int pos) {
    return keys[pos];
}

int TreeNode::getT ( ) {
    return t;
}

void TreeNode::setT (int t) {
    TreeNode::t = t;
}

int TreeNode::getN ( ) {
    return n;
}

void TreeNode::setN (int n) {
    TreeNode::n = n;
}

bool TreeNode::isLeaf ( ) {
    return leaf;
}

void TreeNode::setLeaf (bool leaf) {
    TreeNode::leaf = leaf;
}

