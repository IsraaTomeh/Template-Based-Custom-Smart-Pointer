#ifndef SMARTPOINTER_CPP
#define SMARTPOINTER_CPP
#include "SmartPointer.h"

// Constructor
template <typename T>
SmartPointer<T>::SmartPointer(T* p)
               : ptr(p), refCount(p ? new int(1) : nullptr) {}

// Copy Constructor
template <typename T>
SmartPointer<T>::SmartPointer(const SmartPointer<T>& other)
               : ptr(other.ptr), refCount(other.refCount) {
    if (refCount) {
        (*refCount)++;
    }
}

template <typename T>
void SmartPointer<T>::release() {
    if (refCount && --(*refCount) == 0) {
        delete ptr;
        delete refCount;
    }
    ptr = nullptr;
    refCount = nullptr;
}

// Copy Assignment Operator
template <typename T>
SmartPointer<T>& SmartPointer<T>::operator=(const SmartPointer<T>& other) {
    if(this != &other){
        release();
        ptr = other.ptr;
        refCount = other.refCount;
        if (refCount) {
            (*refCount)++;
        }
    }

    return *this;
    }

// Destructor
template <typename T>
SmartPointer<T>::~SmartPointer() {
    release();
}

// Dereference Operator
template <typename T>
T& SmartPointer<T>::operator*() const {
    return *ptr;
}
template <typename T>
T* SmartPointer<T>::operator->() const {
    return ptr;
}

// Return The Number of Owners
template <typename T>
int SmartPointer<T>::use_count() const {
    return refCount ? *refCount : 0;
}
#endif