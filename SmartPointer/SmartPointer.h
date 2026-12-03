#pragma once

template <typename T>
class SmartPointer {
private:
    T* ptr;
    int* refCount;

    void release();

public:
    // Constructor
    explicit SmartPointer(T* p);
    // Destructor
    ~SmartPointer();

    // Copy Constructor
    SmartPointer(const SmartPointer<T>& other);
    // Copy Assiggnment Operator
    SmartPointer<T>& operator=(const SmartPointer<T>& other);

    // Dereference Operator
    T& operator*() const;
    T* operator->() const;

    // Return The Number of Owners
    int use_count() const;
};
#include "SmartPointer.cpp"