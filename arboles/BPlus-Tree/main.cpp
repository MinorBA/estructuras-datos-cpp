#include "BPTree.h"

int main()
{
    BPTree node;

    node.insert(6);
    node.insert(16);
    node.insert(26);
    node.insert(36);
    node.insert(46);

    node.traverse();

    node.search(16);

    return 0;
}