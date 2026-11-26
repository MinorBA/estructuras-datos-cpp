//
// Created by OEM on 19/10/2022.
//

#ifndef HASHMAP2_HASHNODE_H
#define HASHMAP2_HASHNODE_H
#include <iostream>
#include <sstream>
using namespace std;
template<typename K,typename V>
class HashNode{
public:
    V value;
    K key;
public:
    HashNode(K key, V value);
    V getValue() const;
    void setValue(V value);
    K getKey() const;
    void setKey(K key);


};

template<typename K, typename V>
HashNode<K, V>::HashNode(K key, V value) {
    this->value = value;
    this->key = key;
}

template<typename K, typename V>
V HashNode<K, V>::getValue() const {
    return value;
}

template<typename K, typename V>
void HashNode<K, V>::setValue(V value) {
    HashNode::value = value;
}

template<typename K, typename V>
K HashNode<K, V>::getKey() const {
    return key;
}

template<typename K, typename V>
void HashNode<K, V>::setKey(K key) {
    HashNode::key = key;
}

#endif //HASHMAP2_HASHNODE_H
