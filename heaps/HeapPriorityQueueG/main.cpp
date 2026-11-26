#include "HeapPriorityQueue.h"

int main() {
    HeapPriorityQueue<int>* hpq = new HeapPriorityQueue<int>();
    hpq->insert(new int(7));
    hpq->insert(new int(8));
    hpq->insert(new int(4));
    hpq->insert(new int(24));
    hpq->insert(new int(34));
    hpq->insert(new int(4));
    hpq->insert(new int(54));

    cout<< hpq->size() <<endl;
    cout<< *hpq->root() <<endl;
    cout << *hpq->extractMax() <<endl;
    cout << *hpq->getMax() <<endl;}
