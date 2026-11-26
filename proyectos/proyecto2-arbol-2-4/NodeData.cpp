//
// Created by Usuario on 30/10/2022.
//

#include "NodeData.h"

NodeData::NodeData() {
}

NodeData::NodeData(int dd) {
    dData = dd;
}

string NodeData::displayItem() {
    stringstream ss;
    ss << dData << ", ";
    return ss.str();
}
