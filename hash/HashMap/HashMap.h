//
// Created by Usuario on 28/9/2022.
//

#ifndef HASHMAP_HASHMAP_H
#define HASHMAP_HASHMAP_H
#include "HashNode.h"

template<typename K>
struct KeyHash{
    unsigned long operator()(const K& key) const
    {
        //se transforma a un long sin signo
        return reinterpret_cast<unsigned long>(key) % TABLE_SIZE;
    }
};

template<typename K,typename V,typename F = KeyHash<K>>
class HashMap{
private:
    //tabla de dispercion
    HashNode<K,V>** table;
    F hashFunc;
public:
    HashMap(){
        //construccion del hadh inicializado con el tam de la tabla
        table = new HashNode<K,V> *[TABLE_SIZE]();
    }

    string toStringBucket(const K &key){
        //tostring en un buket en base a una llave
        stringstream ss;

        unsigned long hashValue = hashFunc(key);//se utiliza key para saber en que pos nos encontramos
        HashNode<K,V>* entry = table[hashValue];//tabla en la pos calculada

        while(entry != NULL){
            ss<< entry->getValor() <<", ";
            entry = entry->getNext();
        }
        return ss.str();
    }
    ~HashMap() {
        // destroy all bukets one by one
        for (int i = 0; i < TABLE_SIZE; i++) {
            HashNode<K, V> *entry = table[i];
            while (entry != NULL) {
                HashNode<K, V> *prev = entry;
                entry = entry->getNext();
                delete prev;
            }
            table[i] = NULL;
        }
        //destruye el hash table
        delete[] table;
    }
    bool get(const K &key, V& value) {
        unsigned long hashValue = hashFunc(key);
        HashNode<K, V>* entry = table[hashValue];

        while(entry !=NULL){
            if(entry->getKey() == key){ //busca la llave
                value = entry->getValor();
                return true;
            }
            entry = entry->getNext();
        }
        return false;
    }

    void put(const K& key, const V &value){ //inserta la info
        unsigned long hashValue = hashFunc(key);
        HashNode<K, V> *prev = NULL; //nodo previo
        HashNode<K,V>* entry = table[hashValue];  //nodo actual

        while(entry != NULL  && entry->getKey() != key){
            prev = entry;
            entry = entry->getNext();
        }

        if(entry == NULL){
            entry = new HashNode<K,V>(key,value);//construc de nuevo nodo
            if(prev == NULL){
                //insert es firt buket
                table[hashValue] = entry;
            } else{
                prev->setNext(entry);
            }
        }else {
            //just update the value
            entry->setValor(value);
        }
    }

    void remove(const K& key){
        unsigned long hashValue = hashFunc(key);
        HashNode<K, V> *prev = NULL;
        HashNode<K,V>* entry = table[hashValue];

        while(entry != NULL  && entry->getKey() != key){
            prev = entry;
            entry = entry->getNext();
        }
        if(entry == NULL){
            //la llave no fue encontrada
            return;
        }else{
            if(prev == NULL){
                // remove firt buket of the list
                table[hashValue] = entry->getNext();
            } else{
                prev->setNext(entry->getNext());
            }
            delete entry;
        }
    }
};




















#endif //HASHMAP_HASHMAP_H
