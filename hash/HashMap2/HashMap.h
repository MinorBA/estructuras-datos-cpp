//
// Created by OEM on 19/10/2022.
//

#ifndef HASHMAP2_HASHMAP_H
#define HASHMAP2_HASHMAP_H
#include "HashNode.h"
template<typename K,typename V>
class HashMap{
    HashNode<K,V>** arr;
    int capacity;
    int size;
public:
    HashMap();
    int hashCode(K key);
    void insertNode(K key, V value);
    V deleteNode(int key);
    V getKey(int key);
    int sizeOfMap();
    bool isEmpy();
    string display();
};

template<typename K, typename V>
HashMap<K, V>::HashMap() {
    capacity = 20;
    size=0;
    arr = new HashNode<K, V> *[capacity];
    for(int i=0; i < capacity;i++)
        arr[i] = nullptr;
}

template<typename K, typename V>
int HashMap<K, V>::hashCode(K key) {
    return (key % capacity);
}

template<typename K, typename V>
void HashMap<K, V>::insertNode(K key, V value) {
    HashNode<K,V>*temp = new HashNode<K,V>(key,value);
    int hashIndex = hashCode(key);
    while(arr[hashIndex] != nullptr && arr[hashIndex]->key != key
    && arr[hashIndex]->key != -1){
        hashIndex++;
        hashIndex %= capacity;
    }
    if(arr[hashIndex] == nullptr || arr[hashIndex]->key != -1)
        size++;
    arr[hashIndex] = temp;
}

template<typename K, typename V>
V HashMap<K, V>::deleteNode(int key) {
    int hashIndex = hashCode(key);
    while(arr[hashIndex] != nullptr){
        if(arr[hashIndex]->key == key){
            HashNode<K,V> *temp = arr[hashIndex];
            arr[hashIndex] = new HashNode<K,V>(-1,-1);
            size--;
            return  temp->value;
        }
        hashIndex++;
        hashIndex %= capacity;
    }
    return  NULL;
}

template<typename K, typename V>
V HashMap<K, V>::getKey(int key) {
    int hashIndex = hashCode(key);
    int counter =0;
    while(arr[hashIndex] != nullptr){
        int counter =0;
        if(counter++ > capacity)
            return  NULL;
        if(arr[hashIndex]->key == key)
            return  arr[hashIndex]->value;
        hashIndex++;
        hashIndex %= capacity;
    }
    return NULL;
}

template<typename K, typename V>
int HashMap<K, V>::sizeOfMap() {
    return size;
}

template<typename K, typename V>
bool HashMap<K, V>::isEmpy() {
    return size == 0;
}

template<typename K, typename V>
string HashMap<K, V>::display() {
    stringstream ss;
    for(int i=0; i < capacity; i++)
    {
        if(arr[i] != nullptr && arr[i]->key != -1){
            ss << "Key = " << arr[i]->key
            <<" value = " << arr[i]->value <<endl;
        }
    }
    return  ss.str();
}


#endif //HASHMAP2_HASHMAP_H
