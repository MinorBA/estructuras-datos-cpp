//
// Created by Usuario on 4/9/2022.
//

#include "ArbolAVL.h"

ArbolAVL::ArbolAVL(){
	root=nullptr;  //arbol vacio
}
ArbolAVL::~ArbolAVL(){}

int ArbolAVL::height(Nodo* t){
	int h = 0; //recore el arbol por los dos lados para ver cual es el valor(altura) maximo
	if(t != nullptr){
		int l_height = height(t->getLeft());
		int r_height = height(t->getRight());
		int max_height = max(l_height,r_height);//comparatibo de valor maximo
		h = max_height + 1;
	}
	return h;
} 
int ArbolAVL::difference(Nodo* t){ //buscamos los valores que hay de diferencia entre izq y derch
	int l_height = height(t->getLeft()); //altura del hijo izq
	int r_height = height(t->getRight()); //altura del hijo derch
	//calculan la profundidad maxima apartir de las hojas de cada uno de los arboles
	int b_factor = l_height - r_height;
	return b_factor; //este factor de diferencia no puede superar 1
} 

//Rotaciones simples, hacen una reaicnacion de punteros
Nodo* ArbolAVL::rr_rotat(Nodo* parent){
	Nodo* t;
	t = parent->getRight();
	parent->setRight(t->getLeft());
	t->setLeft(parent);
	cout <<"Rotacion DER-DER" <<endl;
	return t;
} 
Nodo* ArbolAVL::ll_rotat(Nodo*parent){
	Nodo* t;
	t = parent->getLeft();
	parent->setLeft(t->getRight());
	t->setRight(parent);
	cout <<"Rotacion IZQ-IZQ"<<endl;
	return t;
}
//Rotaciones dobles
Nodo* ArbolAVL::lr_rotat(Nodo*parent){
	Nodo* t;
	t = parent->getLeft();
	parent->setLeft(rr_rotat(t)); //rotacion intermadia 
	cout <<"Rotacion IZQ-DER"<<endl;
	return ll_rotat(parent);
}
Nodo* ArbolAVL::rl_rotat(Nodo*parent){
	Nodo* t;
	t = parent->getRight();
	parent->setRight(ll_rotat(t)); //ratacion simple
	cout <<"Rotacion DER-IZQ"<<endl;
	return rr_rotat(parent);
}
Nodo* ArbolAVL::balance(Nodo*t){
	int bal_factor = difference(t);
	if(bal_factor > 1){ //cuando es superior a uno este esta desbalanciado
		if(difference(t->getLeft()) > 0)
			t = ll_rotat(t);
		else 
			t = lr_rotat(t);
	}else if(bal_factor < -1){
		if(difference(t->getRight()) > 0)
			t = rl_rotat(t);
		else 
			t = rr_rotat(t);
	}
	return t;
}
Nodo* ArbolAVL::insert(Nodo* t,int x){
	if(t == nullptr)
	{
		t = new Nodo(x);
	} // dependiendo del valor de x este se inserta a la derch o izq
	else if(x < t->getData()){
	   t->setLeft(insert(t->getLeft(),x ));
	   //una vez que se finaliza la insercion se hace el dalanceo
	   t = balance(t);
	}
	else if(x > t->getData()){
		t->setRight(insert(t->getRight(), x));
		t = balance(t);
	}
	return t;
}
void ArbolAVL::show(Nodo*t,int x){ //recore la estructura completa
	int i;
	if(t != nullptr)
	{
		show(t->getRight(), x+1);
		cout <<" ";
		if(t==root)
			cout<<"Root ->";
		for(i=0;i< x&& t != root; i++)
			cout<<" ";
		cout << t->getData();
		show(t->getLeft(),x+1);
	}
}
void ArbolAVL::inOrder(Nodo*t){
	if(t == nullptr)
		return;
	inOrder(t->getLeft());
	cout << t->getData()<<" ";
	inOrder(t->getRight());
}
void ArbolAVL::preOrder(Nodo*t){
	if(t == nullptr)
		return;
	cout << t->getData()<<" ";
	preOrder(t->getLeft());
	preOrder(t->getRight());
	
	
}
void ArbolAVL::postOrder(Nodo*t){
	if(t == nullptr)
		return; 
	postOrder(t->getLeft());
	postOrder(t->getRight());
	cout << t->getData()<<" ";
}
