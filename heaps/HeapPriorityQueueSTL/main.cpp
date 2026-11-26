#include "HeapPriorityQueue.h"

int main()
{
    HeapPriorityQueue<int, EsMenor<int>> hpq;
    hpq.insert(10);
    hpq.insert(5);
    hpq.insert(14);
    hpq.insert(52);
    hpq.insert(52);
    hpq.insert(52);
    hpq.insert(3);
    cout <<hpq.min() <<endl;
    hpq.removeMin();
    cout <<hpq.min() <<endl;


    return 0;
}
