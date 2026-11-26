#include <iostream>
#include <sstream>
using namespace std;

const int TABLE_SIZE = 101; //valor primo tiene la menor cant de coliciones
template<typename K, typename V>
class HashNode{
private:
    //par ordenado llave-valor
    K key;
    V valor;
    //siguiente en el valor con la misma llave
    HashNode *next;

public:
    HashNode(const K &key, const V &valor);
    K getKey() const;
    void setKey(K key);
    V getValor() const;
    void setValor(V valor);
    HashNode *getNext() const;
    void setNext(HashNode *next);
};

template<typename K, typename V>
HashNode<K, V>::HashNode(const K &key, const V &valor):
key(key), valor(valor), next(nullptr) {}

template<typename K, typename V>
K HashNode<K, V>::getKey() const {
    return key;
}

template<typename K, typename V>
void HashNode<K, V>::setKey(K key) {
    HashNode::key = key;
}

template<typename K, typename V>
V HashNode<K, V>::getValor() const {
    return valor;
}

template<typename K, typename V>
void HashNode<K, V>::setValor(V valor) {
    HashNode::valor = valor;
}

template<typename K, typename V>
HashNode<K, V> *HashNode<K, V>::getNext() const {
    return next;
}

template<typename K, typename V>
void HashNode<K, V>::setNext(HashNode *next) {
    HashNode::next = next;
}
