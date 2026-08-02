#include "../include/Record.h"

Record::Record()
{
}

Record::Record(int id, std::string name, int age)
{
    this->id = id;
    this->name = name;
    this->age = age;
}