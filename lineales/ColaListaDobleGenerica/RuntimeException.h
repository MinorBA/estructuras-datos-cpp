//
// Created by Usuario on 27/8/2022.
//

#ifndef COLALISTADOBLEGENERICA_RUNTIMEEXCEPTION_H
#define COLALISTADOBLEGENERICA_RUNTIMEEXCEPTION_H

#include <sstream>
using namespace std;

class RuntimeException{

private:
    string errorMsg;

public:
    RuntimeException(const string& err){ errorMsg = err;}
    string getMessage() const { return errorMsg;}
};


class QueueEmpty : public RuntimeException{
public:
    QueueEmpty(const string& err) : RuntimeException(err){}
};

class QueueFull : public RuntimeException{
public:
    QueueFull(const string& err) : RuntimeException(err){}
};
#endif //COLALISTADOBLEGENERICA_RUNTIMEEXCEPTION_H
