//
// Created by Usuario on 30/10/2022.
//

#ifndef PROYEC2_NODEDATA_H
#define PROYEC2_NODEDATA_H

#include <iostream>
#include <sstream>

using namespace std;
class NodeData {
public:
    int dData; // one data item
    NodeData();
    NodeData(int dd);
    string displayItem(); // display item, format "27,"

};


#endif //PROYEC2_NODEDATA_H
