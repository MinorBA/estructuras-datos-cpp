#include "ArbolBST.h"

int main() {
   ArbolBST t;
    t.insert(28);
    t.insert(25);
    t.insert(15);
    t.insert(18);
    t.insert(38);
    t.display();
    t.remove(28);
    t.display();
    t.remove(25);
    t.display();
    t.remove(38);
    t.display();

    return 0;
}
