#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream file("data/test.txt");

    if (!file)
    {
        cout << "❌ Failed to open file.\n";
        return 1;
    }

    cout << "✅ File opened successfully.\n";

    file << "Hello ForgeDB";

    file.close();

    return 0;
}