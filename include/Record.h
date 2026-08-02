#ifndef RECORD_H
#define RECORD_H

#include <string>

using namespace std;


class Record
{

public:

    int id;
    string name;
    int age;


    Record();

    Record(int id,string name,int age);

};


#endif