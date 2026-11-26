
#include<iostream>
#include<sstream>
#include "RuntimeException.h"

using namespace std;

template <class E>
class PilaInterfaz{

public:
    virtual int size() const = 0;
    virtual bool empty() const = 0;
    virtual const E& top() const throw(StackEmpty) =0 ;
    virtual void push(const E& e) throw(StackFull) =0;
    virtual void pop() throw(StackEmpty) =0;
};