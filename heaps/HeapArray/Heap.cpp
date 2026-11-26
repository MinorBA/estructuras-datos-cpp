#include <climits>
#include "Heap.h"


Heap::Heap(int cap) {
    heap_size =0;
    capacity = cap;
    harr = new int[cap];
}

void Heap::MinHeap(int i) {
    int l = left(i);
    int r = right(i);
    int smallest = i;
    if(l < heap_size && harr[l] < harr[i])
        smallest = l;
    if(r < heap_size && harr[r] < harr[smallest])
        smallest = r;
    if(smallest != i)
    {
        swap(&harr[i], &harr[smallest]);
        MinHeap(smallest);
    }
}

int Heap::parent(int i) {
    return (i-1)/2 ;
}

int Heap::left(int i) {
    return (2*i + 1);
}

int Heap::right(int i) {
    return (2*i + 2);
}

int Heap::getMin() {
    return harr[0];
}

int Heap::extractMin() {
    if(heap_size <= 0){
        return INT_MAX;
    }
    if(heap_size == 1){
        heap_size--;
        return harr[0];
    }

    int root = harr[0];
    harr[0] = harr[heap_size-1];
    heap_size--;
    MinHeap(0);

    return root;
}

void Heap::decreasKey(int i, int new_val) {
    harr[i] = new_val;
    while(i != 0 && harr[parent(i)] > harr[i])
    {
        swap(&harr[i], &harr[parent(i)]);
        i = parent(i);
    }
}

void Heap::deleteKey(int i) {
    decreasKey(i, INT_MIN);
    extractMin();
}

void Heap::insertKey(int k) {
    if(heap_size == capacity){
        return;
    }
    //inserta en la ultima pos
    heap_size++;
    int i = heap_size-1;
    harr[i] = k;

    // se hacen los intercambios nesesarios hasta que el while no se cumpla
    while(i != 0 && harr[parent(i)] > harr[i] ){
        swap(&harr[i], &harr[parent(i)]);
        i = parent(i);
    }

}

void swap(int* x, int* y){
    int temp = *x;
    *x=*y;
    *y = temp;
}