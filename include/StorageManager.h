#ifndef STORAGE_MANAGER_H
#define STORAGE_MANAGER_H

#include "Record.h"
#include <vector>

using namespace std;

class StorageManager
{
public:

    void saveRecord(const Record& record);

    vector<Record> loadRecords();
};

#endif