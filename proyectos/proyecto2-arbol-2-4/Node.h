//
// Created by Usuario on 30/10/2022.
//

#ifndef PROYEC2_NODE_H
#define PROYEC2_NODE_H

#include "NodeData.h"
class Node {
private:
    static const int ORDER = 4;
    int numItems;
    Node* parent;
    Node** childArray = new Node*[ORDER];
    NodeData** itemArray = new NodeData*[ORDER - 1];

public:
    Node();
    void connectChild(int childNum, Node* child);
    Node* disconnectChild(int childNum);
    Node* getChild(int childNum);
    Node* getParent();
    bool isLeaf();
    int getNumItems();
    void setNumItems(int theValue);
    NodeData* getItem(int index);
    NodeData* setItem(int index, NodeData* theValue);
    bool isFull();
    int insertItem(NodeData* newItem);
    void insertatfront(NodeData* newItem);
    NodeData* removeItem();
    string displayNode();
    string displayvalue(int j);
    void deletenodevalue(int theValue);
    void deletevalue(int theValue);
    Node* getsibiling(int theValue);

};


#endif //PROYEC2_NODE_H
