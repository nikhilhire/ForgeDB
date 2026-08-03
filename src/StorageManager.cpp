#include "../include/StorageManager.h"

#include <fstream>
#include <iostream>

using namespace std;

void StorageManager::saveRecord(const Record& record)
{
    ofstream file("student.db", ios::app);

    if (!file.is_open())
    {
        cout << "Failed to open student.db for writing!\n";
        return;
    }

    file << record.id << " "
         << record.name << " "
         << record.age << endl;

    cout << "Saved to student.db\n";
}

vector<Record> StorageManager::loadRecords()
{
    vector<Record> records;

    ifstream file("student.db");

    if (!file.is_open())
    {
        cout << "Failed to open student.db for reading!\n";
        return records;
    }

    int id;
    string name;
    int age;

    while (file >> id >> name >> age)
    {
        cout << "Read: " << id << " " << name << " " << age << endl;

        records.push_back(Record(id, name, age));
    }

    cout << "Total Records = " << records.size() << endl;

    return records;
}