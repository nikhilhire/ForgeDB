#include <iostream>
#include "../include/Record.h"

int main()
{
    Record student(1, "Nikhil", 19);

    std::cout << student.id << std::endl;
    std::cout << student.name << std::endl;
    std::cout << student.age << std::endl;

    return 0;
}