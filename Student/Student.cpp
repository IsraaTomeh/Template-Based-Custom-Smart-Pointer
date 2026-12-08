#include "Student/Student.h"
#include <iostream>

Student::Student(const std::string& name)
       : name(name) {
    std::cout << "Student created: " << name << std::endl;
}

Student::~Student() {
    std::cout << "Student destroyed: " << name << std::endl;
}

void Student::displayInfo() const {
    std::cout << "Name: " << name << std::endl;
}
