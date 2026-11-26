#include "ArbolAVL.h"

int main() {
   int c, i;
   bool salir = false;
   ArbolAVL avl;
   Nodo* raiz = nullptr;
   while(!salir){
	   cout << "1-insertar un elemento en el arbol AVL"<<endl;
	   cout << "2-Mostrar el arbol AVL balaceado" <<endl;
	   cout << "3-Recorido inOrder" <<endl;
	   cout << "4-Recorido preOrder" <<endl;
       cout << "5-Recorido postOrder" <<endl;
	   cout << "6-Salir" <<endl;
	   cout << "Selecione una opcion: ";
	   cin >> c;
	   switch(c){
	   case 1:
		   cout <<"Ingrese el valor a ser insertado(Entero)";
		   cin >> i;
		   raiz = avl.insert(raiz,i);
		   break;
	   case 2:
		   if(raiz == nullptr){
			   cout << "Arbol AVL vacio" <<endl;
			   continue;
		   }
		   cout << "Arbol AVL balanciado:" <<endl;
		   avl.show(raiz, 1);
		   cout << endl;
		   break;
	   case 3:
		   cout << "Recorido inOrder:" <<endl;
		   avl.inOrder(raiz);
		   cout <<endl;
		   break;
	   case 4:
		   cout << "Recorido preOrder:" <<endl;
		   avl.preOrder(raiz);
		   cout <<endl;
		   break;
	   case 5:
		   cout << "Recorido postOrder:" <<endl;
		   avl.postOrder(raiz);
		   cout <<endl;
		   break;
	   case 6:
		   salir* true;
		   break;
	   default:
		   cout <<"selecion de una opciojn incorecta"<<endl;
		   break;
	   }
   }
   delete raiz;
   return 0;
}
