#include "HashMap.h"

struct MyKeyHash{
    unsigned long operator()(const int& k) const{
        return k % TABLE_SIZE;
    }
};

int main() {
    HashMap<int, string, MyKeyHash> hmap;
    hmap.put(1,"val-1");
    hmap.put(2,"val-2");
    hmap.put(3,"val-3");

    string value;
    hmap.get(2,value);
    cout << value << endl;

    cout << hmap.toStringBucket(2)<<endl;

    bool res = hmap.get(3, value);
    if(res)
        cout << value <<endl;
    hmap.remove(3);
    res = hmap.get(3,value);
    if(res)
        cout << value <<endl;
    else
        cout << "valor no encontrado!"<<endl;

    return 0;
}
