#include <iostream>
#include "SmartPointer/SmartPointer.h"
#include "Student/Student.h"

int main() {
    SmartPointer<Student> s1(new Student("Israa"));

    std::cout << "s1 count: " << s1.use_count() << std::endl;

    SmartPointer<Student> s2 = s1;
    std::cout << "After copy: " << s1.use_count() << std::endl;

    SmartPointer<Student> s3(new Student("Asmaa"));
    s3 = s1;
    std::cout << "After assignment: " << s1.use_count() << std::endl;

    {
        SmartPointer<Student> s4 = s1;
        std::cout << "Inside scope: " << s1.use_count() << std::endl;
    }

    std::cout << "After scope: " << s1.use_count() << std::endl;

    s1->displayInfo();

    return 0;
}