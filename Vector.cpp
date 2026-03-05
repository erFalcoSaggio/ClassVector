//
// Created by Alessandro Falcari on 02/03/26.
//
#include "Vector.h"
#include <cstdlib>
#include <iostream>
using namespace std;

Vector::Vector() {
    data = nullptr;
    size = 0;
}

Vector::Vector(int n) {
    capacity = n;
    size = 0;
    data = new int[capacity];
}

Vector::Vector(const Vector &v) {
    {/* copio le info
    poi dato per dato */}
    capacity = v.capacity;
    size = v.size;
    data = new int[capacity];
    for (int i = 0; i < size; i++) {
        data[i] = v.data[i];
    }
}

Vector::~Vector() {
    delete[] data;
}

Vector& Vector::operator=(const Vector &v) {
    if (this == &v) {
        return *this; //già uguale
    }
    //dealloca
    delete[] data;
    //copio
    capacity = v.capacity;
    size = v.size;
    data = new int[capacity];
    for (int i = 0; i < size; i++) {
        data[i] = v.data[i];
    }
    return *this;
}

int Vector::getSize() const { return size; }

int Vector::getCapacity() const { return capacity; }

bool Vector::isEmpty() const { return size == 0; }

void Vector::pushBack(int value) {
    if (size == capacity) {
        int newCapacity = capacity * 2;
        int* newData = new int[newCapacity];
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }
    data[size - 1] = value;//assegno il nuovo
    size++;
}

void Vector::popBack() {
    if (size == 0) {
        return; //nulla da rimuovere
    }
    size--;
}

void Vector::clear() {
    delete[] data;
}

void Vector::resize(int newSize) {
    int* newData = new int[newSize];
    for (int i = 0; i < size; i++) {
        newData[i] = data[i];
    }
    data = newData;
    size = newSize;
    delete[] data;
}

void Vector::reserve(int newCapacity) {
    if (newCapacity <= capacity)
        return;
    int* newData = new int[newCapacity];
    for (int i = 0; i < size; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    capacity = newCapacity;
}

int & Vector::at(int index) {
    return data[index];
}

const int & Vector::at(int index) const {
    return data[index];
}

int & Vector::operator[](int index) {
    return data[index];
}

const int & Vector::operator[](int index) const {
    return data[index];
}

void Vector::sort() {

}

void Vector::sort(bool ascending) {
    //bubble sort
    int n = size;
    for (int i = 0; i < n; i++) {
        if (ascending) {
            for (int j = i + 1; j < n; j++) {
                if (data[i] > data[j]) {
                    //scambio
                    int temp = data[i];
                    data[i] = data[j];
                    data[j] = temp;
                }
            }
        }
    }
}

void Vector::reverse() {
    for (int i = 0; i < size / 2; i++) {
        int temp = data[i];
        data[i] = data[size - i - 1];
        data[size - i - 1] = temp;
    }
}

int Vector::find(int value) const {
    for (int i = 0; i < size; i++) {
        if (data[i] == value) { return i; }
        else { return -1; } //non esiste l'elemento
    }
}

bool Vector::contains(int value) const {
    if (find(value) != -1) { return true; }
    else { return false; }

}

void Vector::operator<<(const Vector &v) const {
    for (int i = 0; i < v.getSize(); i++) {
        cout << v[i];
    }
}



