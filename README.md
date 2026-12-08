
# Template-Based Custom Smart Pointer

## Overview

This project implements a simplified version of C++ `std::shared_ptr` using templates and reference counting.

The goal is to understand how multiple smart pointers can share ownership of the same dynamically allocated object and how memory is automatically released when the last owner is destroyed.

## Features

- **Template-Based Design:** Supports different data types.
- **Reference Counting:** Tracks the number of smart pointers sharing the same object.
- **Constructor:** Initializes a smart pointer and its reference count.
- **Copy Constructor:** Allows multiple smart pointers to share ownership.
- **Copy Assignment Operator:** Transfers shared ownership safely.
- **Destructor:** Automatically releases memory when the last owner is destroyed.
- **Dereference Operator (`*`):** Accesses the managed object.
- **Arrow Operator (`->`):** Accesses the object's members.
- **use_count():** Returns the current reference count.

## How It Works

The `SmartPointer` class maintains two pointers:

- `ptr`: Points to the dynamically allocated object.
- `refCount`: Tracks the number of owners.

When a smart pointer is copied, the reference count increases.

When a smart pointer is destroyed, the reference count decreases.

When the reference count reaches zero, the managed object and reference counter are deleted automatically.

## Compilation and Execution

Run the following commands from the project root directory.

### Compile

```bash
g++ -std=c++17 -I. main.cpp Student/Student.cpp -o main
```

### Run

```bash
./main
```

## Example

The `main.cpp` file demonstrates:

1. Creating a smart pointer to a Student object.
2. Copying a smart pointer using the copy constructor.
3. Assigning shared ownership using the assignment operator.
4. Sharing ownership within a local scope.
5. Checking the reference count using `use_count()`.
6. Accessing the managed object using the arrow operator.
7. Automatically releasing memory when the last owner is destroyed.

## Technologies

- C++
- C++17
- Templates
- Pointers
- Dynamic Memory Allocation
- Reference Counting
- Operator Overloading
