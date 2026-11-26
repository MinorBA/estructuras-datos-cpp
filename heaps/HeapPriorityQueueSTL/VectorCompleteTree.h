//
// Created by Usuario on 19/9/2022.
//

#ifndef HEAPPRIORITYQUEUESTL_VECTORCOMPLETETREE_H
#define HEAPPRIORITYQUEUESTL_VECTORCOMPLETETREE_H
#include <iostream>
#include <vector>

using namespace std;
template<typename E>
class VectorCompleteTree{
private:
    vector<E> v;
public:
    typedef typename vector<E>::iterator Position;
protected:
    Position pos(int i) {
        return v.begin() +i;
    }
    int idx(const Position&  p) const{ //indice
        return p - v.begin(); //recorido para atras
    }
public:
    VectorCompleteTree(): v(1){}
    int size() const{
        return v.size() - 1;
    }
    Position left(const Position& p)
    {
        return pos(2*idx(p));
    }
    Position right(const Position& p) {
        return pos(2*idx(p) + 1);
    }
    Position parent(const Position& p)
    {
        return pos(idx(p)/2);
    }
    bool hasLeft(const Position& p )
    {
        return 2*idx(p) <= size();
    }
    bool hasRight(const Position& p )
    {
        return 2*idx(p) + 1 <= size();
    }
    bool isRoot(const Position& p )
    {
        return idx(p) == 1;
    }
    Position root(){
        return pos(1);
    }
    Position last(){
        return pos(size());
    }
    void addLast(const E& e){
        v.push_back(e);
    }
    void removeLast(){
        v.pop_back();
    }
    void swap(const Position& p,const Position& q){
        E e = *q;
        *q  = *p;
        *p = e;
    }



};
#endif //HEAPPRIORITYQUEUESTL_VECTORCOMPLETETREE_H
