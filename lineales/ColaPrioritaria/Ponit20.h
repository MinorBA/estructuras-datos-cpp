//
// Created by Usuario on 7/9/2022.
//

#ifndef COLAPRIORITARIA_PONIT20_H
#define COLAPRIORITARIA_PONIT20_H

#include <iostream>
#include <fstream>
#include <queue>
using namespace std;
class Ponit20 {
private:
    float x;
    float y;
public:
    Ponit20(float x, float y);
    bool operator < (const Ponit20& q);
    virtual ~Ponit20();
    float getX() const;
    void setX(float x);
    float getY() const;
    void setY(float y);
    friend ostream &operator<<(ostream &os, const Ponit20& d);
};


#endif //COLAPRIORITARIA_PONIT20_H
