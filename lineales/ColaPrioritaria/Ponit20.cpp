//
// Created by Usuario on 7/9/2022.
//

#include "Ponit20.h"

Ponit20::Ponit20(float x, float y) : x(x), y(y) {}

Ponit20::~Ponit20() {

}

float Ponit20::getX() const {
    return x;
}

void Ponit20::setX(float x) {
    Ponit20::x = x;
}

float Ponit20::getY() const {
    return y;
}

void Ponit20::setY(float y) {
    Ponit20::y = y;
}

bool Ponit20::operator<(const Ponit20 &q) {
    if(getX() == q.getX())
        return  getY() < q.getY();
    else
        return  getX() < q.getX();
}

ostream &operator<<(ostream &os, const Ponit20 &d) {
    os << "x: " << d.x << " y: " << d.y;
    return os;
}
