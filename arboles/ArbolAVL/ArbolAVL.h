#ifndef ARBOLBST_ARBOLBST_H
#define ARBOLBST_ARBOLBST_H

#include "Nodo.h"
using namespace std;
class ArbolAVL{
private:
    Nodo* root;

public:
    ArbolAVL();
    virtual ~ArbolAVL();
    int height(Nodo*); // altura
	int difference(Nodo*); //deferencia entre nodos
	Nodo *rr_rotat(Nodo*);
	Nodo *ll_rotat(Nodo*);
	Nodo *lr_rotat(Nodo*);
	Nodo *rl_rotat(Nodo*);
	Nodo *balance(Nodo*);
	Nodo *insert(Nodo*,int);
	void show(Nodo*,int);
	void inOrder(Nodo*);
	void preOrder(Nodo*);
	void postOrder(Nodo*);

};


#endif //ARBOLBST_ARBOLBST_H
