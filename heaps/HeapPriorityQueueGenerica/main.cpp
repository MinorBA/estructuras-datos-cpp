#include "HeapPriorityQueue.h"

int main() {
    ColaVector<int> vector = ColaVector<int>(100);
    HeapPriorityQueue<int>* hpq = new HeapPriorityQueue<int>(vector);
    hpq->insert(new int(7));
    hpq->insert(new int(8));
    hpq->insert(new int(44));
    hpq->insert(new int(24));
    hpq->insert(new int(34));
    hpq->insert(new int(4));
    cout<< hpq->size() <<endl;
    cout<< *hpq->root() <<endl;
    cout << *hpq->extractMax() <<endl;
    cout << *hpq->getMax() <<endl;    return 0;
}
