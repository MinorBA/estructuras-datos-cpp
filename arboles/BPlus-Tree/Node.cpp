//
// Created by ESCINF on 25/1/2021.
//

#include "Node.h"

Node::Node()
{
    key = new int[MAX];
    ptr = new Node*[MAX + 1];
}

void Node::traverse() {
    int i;
    for (i = 0; i < size; i++) {
        if (IS_LEAF == false)
            ptr[i]->traverse();
        cout << " " << key[i];
    }
    if (IS_LEAF == false)
        ptr[i]->traverse();
}