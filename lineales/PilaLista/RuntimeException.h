//
// Created by Usuario on 27/8/2022.
//

#ifndef PILA_RUNTIMEEXCEPTION_H
#define PILA_RUNTIMEEXCEPTION_H

#include <sstream>
using namespace std;

class RuntimeException{

private:
    string errorMsg;

public:
    RuntimeException(const string& err){ errorMsg = err;}
    string getMessage() const { return errorMsg;}
};

class StackEmpty : public RuntimeException{
public:
    StackEmpty(const string& err) : RuntimeException(err){}
};

class StackFull : public RuntimeException{
public:
    StackFull(const string& err) : RuntimeException(err){}
};
#endif //PILA_RUNTIMEEXCEPTION_H
