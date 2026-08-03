#ifndef STORAGE_MANAGER_H
#define STORAGE_MANAGER_H

#include <vector>
#include "Record.h"

class StorageManager
{
public:
    void saveRecord(const Record& record);
    std::vector<Record> loadRecords();
};

#endif