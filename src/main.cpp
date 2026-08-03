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
            int id, age;
            string name;

            cout << "Enter ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;


            Record record(id, name, age);

            storage.saveRecord(record);

            cout << "Record Saved!\n";
        }


        else if (choice == 2)
        {
            vector<Record> records = storage.loadRecords();

            cout << "Vector size = " << records.size() << endl;

            for (auto &record : records)
            {
                cout << "\nID   : " << record.id;
                cout << "\nName : " << record.name;
                cout << "\nAge  : " << record.age << endl;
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