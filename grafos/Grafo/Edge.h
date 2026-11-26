#include <iostream>
#include <sstream>
using namespace std;

class Edge{
private:
    string firtsVector;
    string secondVector;

public:
    Edge(const string &firtsVector, const string &secondVector) : firtsVector(firtsVector),
                                                                  secondVector(secondVector) {}

    virtual ~Edge() {
    }

    const string &getFirtsVector() const {
        return firtsVector;
    }

    void setFirtsVector(const string &firtsVector) {
        Edge::firtsVector = firtsVector;
    }

    const string &getSecondVector() const {
        return secondVector;
    }

    void setSecondVector(const string &secondVector) {
        Edge::secondVector = secondVector;
    }
    bool operator==(const Edge &e2) const
    {
        return getFirtsVector() == e2.getFirtsVector() && getSecondVector() == e2.getSecondVector();
    }
    string toString(){
        stringstream ss;
        ss << "(" << getFirtsVector() << ", " <<getSecondVector() << ")" <<endl;
        return ss.str();
    }
};