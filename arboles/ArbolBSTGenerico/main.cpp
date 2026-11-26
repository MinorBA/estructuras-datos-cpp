#include "ArbolBSTGenerico.cpp"
#include "Cliente.h"

int main() {
    ArbolBSTGenerico<int> t;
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

    ArbolBSTGenerico<Cliente> cli;
    cli.insert(Cliente("min","222", false, false, false,1));
    cli.insert(Cliente("pepe","131", true, false, false,2));
    cli.insert(Cliente("andres","101", true, false, false,2));
    cli.insert(Cliente("ANTONO","333", true, false, true,2));
    cli.display();
    cli.remove(Cliente("andres","101", true, false, false,2));
    cli.display();
    cli.search(Cliente("pepe","131", true, false, false,2));
    cout << cli.getRoot()->getData();
    return 0;
}
