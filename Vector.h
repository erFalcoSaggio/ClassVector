//
// Created by Alessandro Falcari on 02/03/26.
//

#ifndef CLASSVECTOR_VECTOR_H
#define CLASSVECTOR_VECTOR_H


class Vector {
    int* data;
    int size;
    int capacity;
public:
    Vector(); //ricordarsi di fare delete dopo
    Vector(int n);
    Vector(const Vector& v);
    ~Vector();
    Vector& operator=(const Vector& v);
    int getSize() const;
    int getCapacity() const;
    bool isEmpty() const;
    void pushBack(int value);
    void popBack();
    void clear();
    void resize(int newSize);
    void reserve(int newCapacity);
    int& at(int index);
    const int& at(int index) const;
    int& operator[](int index);
    const int& operator[](int index) const;
    void sort();
    void sort(bool ascending);
    void reverse();
    int find(int value) const;
    bool contains(int value) const;
    void operator<<(const Vector& v) const;
};


#endif //CLASSVECTOR_VECTOR_H