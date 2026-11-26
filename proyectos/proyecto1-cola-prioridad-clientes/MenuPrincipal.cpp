//
// Created by Usuario on 25/9/2022.
//

#include "MenuPrincipal.h"

MenuPrincipal::MenuPrincipal() {
    cargados = new CargarClientes();
    heap = new HeapPriorityQueue<Cliente*>();
}

MenuPrincipal::~MenuPrincipal() {
    delete cargados;
    delete heap;
}

void MenuPrincipal::mostrarOpcionesMenuPrincipal() {
    int opcion;
    do {
        opcion = imprimirOpcionesMenuPrincipal();
        switch (opcion)
        {
            case 1:
                EncolarTodosClientes();
                system("pause");
                break;
            case 2:
                EncolarUnCliente();
                system("pause");
                break;
            case 3:
                AtenderSiguient5Clientes();
                system("pause");
                break;
            case 4:
                MostrarSiguientCliente();
                system("pause");
                break;
            case 5:
                SimulaciónAtencionClientes();
                system("pause");
                break;
            case 6:
                AgregarClienteNuevo();
                system("pause");
                break;
            case 7:
                Salir();
                system("pause");
                break;
            default:
                cerr << "Opcion invalida, digite otra vez" << endl;
                system("pause");
        }
    } while (opcion != 7);
}

int MenuPrincipal::imprimirOpcionesMenuPrincipal() {
    int opcion;
    system("cls");
    cout << "Menu Principal - Seleccionar una opcion:" << endl;
    cout << "1) Encolar todos los clientes " << endl;
    cout << "2) Encolar un cliente " << endl;
    cout << "3) Atender los siguientes 5 clientes " << endl;
    cout << "4) Mostrar el siguiente cliente a ser atendido " << endl;
    cout << "5) Simulacion de atencion de clientes " << endl;
    cout << "6) Agregar un cliente nuevo " << endl;
    cout << "7) Salir " << endl;
    cin >> opcion;
    return opcion;
}

void MenuPrincipal::EncolarTodosClientes() {
    cargados->cargarClientes();
    BSTIterator<Cliente>* ite = cargados->getArbolClie()->obtenerIterador();
    while (ite->hasNext()) {
        Cliente clie = ite->next();
        heap->insert(reinterpret_cast<Cliente **>(&clie));
    }
    if (heap != nullptr) {
        cout << "Clientes encolados con exito" << endl;
    }else {
        throw invalid_argument("Ha ocurrido un error al encolar los clientes al heap\n");
    }
}

void MenuPrincipal::EncolarUnCliente() {
    Cliente clienteAux = Cliente();
    string id;
    cout << "Digite la cedula del cliente a encolar" << endl;
    cin >> id;
    BSTIterator<Cliente>* ite = cargados->getArbolClie()->obtenerIterador();
    while (ite->hasNext()) {
        Cliente cliente = ite->next();
        if (cliente.getCedula() == id)
        {
            clienteAux = cliente;
            heap->insert(reinterpret_cast<Cliente**>(&clienteAux));
            cout << "Cliente encontrado y encolado con exito" << endl;
        }
    }
    cerr << "No se encontro el cliente con cedula: " << id << endl;
}

void MenuPrincipal::AtenderSiguient5Clientes() {
    if (heap->size() > 0) {
        cout << "Los siguientes cinco clientes a atender son: " << endl;
        for (int i = 0; i < 5; i++) {
            cout << **heap->extractMax();
        }
    }
    else {
        cout << "No hay clientes en la cola\n";
    }
}

void MenuPrincipal::MostrarSiguientCliente() {
    if (heap->size() > 0) {
        cout << "Cliente a atender con mayor prioridad: " << endl;
        cout << **heap->extractMax();
    }else {
        cout << "No hay clientes que atender \n";
    }
}

void MenuPrincipal::SimulaciónAtencionClientes() {
    if (heap->size() > 0) {
        cout << "Simulacion de atencion de clientes: ";
        int i = 0;
        int s = heap->size();
        while (i < s) {
            cout << i << **heap->extractMax() << endl;
            i++;
        }
    }else {
        cout << "No hay elementos en cola\n";
    }
}

void MenuPrincipal::AgregarClienteNuevo() {
    string nombre, cedu, texto; bool yesOrNo; int categoria;
    cout << "Digite el nombre "<<endl ;
    cin >> nombre;
    cout << "Digite la cedula " << endl;
    cin >> cedu;
    cout << "Viene con ninos? si o no" << endl;
    cin >> texto;
    cout << "Esta embarazada? si o no" << endl;
    cin >> texto;
    cout << "Es adulto mayor? si o no" << endl;
    cin >> texto;
    if(texto == "si")
    {
        yesOrNo = true;
    }else if(texto == "no"){
        yesOrNo = false;
    }
    cout << "Digite el numero correspondiente a su categoria de usuario: " << endl;
    cout << "Categoria 1- Premium" << endl;
    cout << "Categoria 2- Oro" << endl;
    cout << "Categoria 3- Normal" << endl;
    cin >> categoria;
    cargados->getArbolClie()->insert(Cliente(nombre, cedu, yesOrNo, yesOrNo, yesOrNo, categoria));
    cout << "El cliente se a agredo con exito" <<endl;
}

void MenuPrincipal::Salir() {
    cout << "------ MUCHAS GRACIAS -------" << endl;
}
