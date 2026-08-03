#include "../include/StorageManager.h"

#include <fstream>
#include <iostream>

using namespace std;


// =======================
// Save Record
// =======================
void StorageManager::saveRecord(const Record& record)
{
    ofstream file("../data/student.db", ios::app);

    if (!file.is_open())
    {
        cout << "Failed to open data/student.db for writing!\n";
        return;
    }

    file << record.id << '\n';
    file << record.name << '\n';
    file << record.age << '\n';

    file.close();

    cout << "Saved to data/student.db\n";
}


// =======================
// Load Records
// =======================
vector<Record> StorageManager::loadRecords()
{
    vector<Record> records;

    ifstream file("../data/student.db");

    if (!file.is_open())
    {
        cout << "Failed to open data/student.db for reading!\n";
        return records;
    }

    int id;
    int age;
    string name;

    while (file >> id)
    {
        file.ignore();

        getline(file, name);

        file >> age;
        file.ignore();

        records.push_back(Record(id, name, age));
    }

    file.close();

    cout << "Total Records = " << records.size() << endl;

    return records;
}