#include <iostream>
#include "../include/StorageManager.h"

using namespace std;

int main()
{
    StorageManager storage;
    int choice;

    while (true)
    {
        cout << "\n===== ForgeDB =====\n";
        cout << "1. Insert Record\n";
        cout << "2. View Records\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            // Insert code
               int id, age;
             string name;

            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> name;

          cout << "Enter Age: ";
           cin >> age;

       Record record(id, name, age);

        storage.saveRecord(record);

        cout << "Record Saved!\n";
        }
        else if (choice == 2)
        {
            // Read code
            vector<Record> records = storage.loadRecords();

          cout << "\n------ Records ------\n";

          for (Record r : records)
          {
                cout << "ID   : " << r.id << endl;
                cout << "Name : " << r.name << endl;
                cout << "Age  : " << r.age << endl;
               cout << "----------------------\n";
          }
        }
        else if (choice == 3)
        {
            break;
        }
        else
        {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}