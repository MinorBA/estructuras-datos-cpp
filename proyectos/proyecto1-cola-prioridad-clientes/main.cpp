#include "MenuPrincipal.h"

int main() {
    try {
        MenuPrincipal menu;
        menu.mostrarOpcionesMenuPrincipal();
    }
    catch (exception& e) {
        cerr << e.what() << endl;
        system("pause");
    }
}
