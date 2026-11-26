//
// Created by Usuario on 30/10/2022.
//

#include "MenuPrincipal.h"

MenuPrincipal::MenuPrincipal() {
    theTree = new TwoFour();
    srand(time(nullptr));
}

MenuPrincipal::~MenuPrincipal() {
    delete theTree;
}

void MenuPrincipal::mostrarOpcionesMenuPrincipal() {
    int opcion;
    do {
        opcion = imprimirOpcionesMenuPrincipal();
        switch (opcion)
        {
            case 1:
                insertarEnterosAleatorios();
                system("pause");
                break;
            case 2:
                realizar2nOperacionesProbabilidad();
                system("pause");
                break;
            case 3:
                printInOrder();
                system("pause");
                break;
            case 4:
                verArbolNivelxNivel();
                system("pause");
                break;
            case 5:
                insertarElemento();
                system("pause");
                break;
            case 6:
                eliminarElemento();
                system("pause");
                break;
            case 7:
                encontraElemento();
                system("pause");
                break;
            case 8:
                salir();
                system("pause");
                break;
            default:
                cerr << "Opcion invalida, digite otra vez" << endl;
                system("pause");
                break;
        }
    } while (opcion < 8);

}

int MenuPrincipal::imprimirOpcionesMenuPrincipal() {
    int opcion;
    cout << "Menu Principal - Seleccionar una opcion:" << endl;
    cout << "1) Insertar n enteros aleatorios" << endl;
    cout << "2) Realizar 2n operaciones con probabilidad" << endl;
    cout << "3) imprimir InOrder" << endl;
    cout << "4) Ver arbol nivel por nivel " << endl;
    cout << "5) Insertar un elemento " << endl;
    cout << "6) Eliminar un elemento " << endl;
    cout << "7) encontrar un elemento " << endl;
    cout << "8) salir " << endl;
    cin >> opcion;
    return opcion;
}

void MenuPrincipal::insertarEnterosAleatorios() {
    int n;
    cout << "Introduzca el valor de n" << endl;
    cin >> n;
    for (int a = 1; a < n+1; a++) {
        Node* present = theTree->find(a);
        if (present != nullptr){
            cout << "¡Los datos ya estan presentes!" << endl;
        }else{
            theTree->insert(a);
        }
    }
}

void MenuPrincipal::realizar2nOperacionesProbabilidad() {
    int n;
    cout << "Introduzca el valor de n" << endl;
    cin >> n;
    int operation = 0;
    int searchCount = 0;
    int insertCount = 0;
    int deleteCount = 0;
    auto start = chrono::steady_clock::now();
    while (operation < (2 * n)) {
        int rnd = rand() % n + 1;
        double randDouble = (double) rnd / 10;
        if (randDouble < 0.4) {
            // Making sure insert operation runs at 0.4
            // probability
            int x = rand() % n + 1;
            Node* present = theTree->find(x);
            if (present != nullptr) {
                cout << "¡Los datos ya estan presentes!" << endl;
            } else {
                theTree->insert(x);
            }
            operation++;
            insertCount++;

        }
        randDouble = (double) rnd / 10;
        if (randDouble < 0.25) { // Making sure delete operation runs at 0.25 //
            // probability
            int x = rand() % n + 1;
            Node* del = theTree->find(x);
            if (del != nullptr) {
                if (theTree->deleteE(del, x) != nullptr)
                {
                    cout << "Borrado " << x << endl;
                }else {
                    cout << "No eliminado"<< endl;
                }
            } else
                cout << "No se pudo encontrar " << x << endl;
                operation++;
            deleteCount++;

        }
        randDouble = (double) rnd / 10;
        if (randDouble < 0.35) { // Making sure search operation runs at 0.35 //
            // probability
            theTree->find(rnd);
            operation++;
            searchCount++;

        }
    }
    auto end = chrono::steady_clock::now();

    cout << "Total No. de operaciones de busqueda realizadas: " <<searchCount << endl;
    cout << "Total No. de las operaciones de eliminacion realizadas: " << deleteCount << endl;
    cout << "Total No. de las operaciones de insercion realizadas: " << insertCount << endl;
    cout << "Total de tiempo empleado: " << chrono::duration_cast<chrono::nanoseconds>(end - start).count() << " nanoseconds" << endl;
}

void MenuPrincipal::printInOrder() {
    cout << "In Order: " << endl;
    cout << theTree->displayTree(1);
}

void MenuPrincipal::verArbolNivelxNivel() {
    cout << "Tree: " << endl;
    cout << theTree->displayTree(0);
}

void MenuPrincipal::insertarElemento() {
    int value;
    cout << "Introduzca el valor a insertar: " << endl;
    cin >> value;
    Node* present = theTree->find(value);
    if (present != nullptr){
        cout << "¡Los datos ya estan presentes!" << endl;
    }else{
        theTree->insert(value);
    }
}

void MenuPrincipal::eliminarElemento() {
    int value;
    cout << "Introduzca el valor a eliminar: " << endl;
    cin >> value;
    Node* del = theTree->find(value);
    if (del != nullptr)
    {
        if(theTree->deleteE(del,value) != nullptr)
        cout << "Borrado " << value << endl;
        else{
            cout << "¡No eliminado!"<< endl;
        }
    }
    else
        cout << "No se pudo encontrar " << value << endl;
}

void MenuPrincipal::encontraElemento() {
    int value;
    cout << "Introduzca el valor a encontrar: " << endl;
    cin >> value;
    Node* found = theTree->find(value);
    if (found != nullptr)
        cout << "Encontrado " << value << endl;
    else
        cout << "No se pudo encontrar " << value << endl;
}

void MenuPrincipal::salir() {
    cout << "Muchas Gracias" << endl;
}
