
#include <iostream>
#include <cstring>
using namespace std;

const int max_records = 100;

void updateRecord(int* id, char* name, int* age) {
    cout << "Enter New Name - ";
    cin.getline(name, 50);

    cout << "Enter New Age - ";
    cin >> *age;
    cin.ignore();

    cout << "Record Updated Successfully" << endl;
}

int main()
{
    int ids[max_records];
    char names[max_records][50];
    int ages[max_records];

    // initliaising random data

    ids[0] = 1;
    strcpy_s(names[0], "John");
    ages[0] = 30;

    ids[0] = 2;
    strcpy_s(names[0], "Mary");
    ages[0] = 25;

    cout << "Initial Data - " << endl;

    for (int i = 0; i < 2; i++) {
        cout << "Record " << i + 1 << ":" << endl;
        cout << "ID: " << ids[i] << endl;
        cout << "Name: " << names[i] << endl;
        cout << "Age: " << ages[i] << endl;
        cout << endl;
    }

    updateRecord(&ids[0], names[0], &ages[0]);

    cout << "\n\nUpdated data:" << endl;

    for (int i = 0; i < 2; i++) {
        cout << "Record " << i + 1 << ":" << endl;
        cout << "ID: " << ids[i] << endl;
        cout << "Name: " << names[i] << endl;
        cout << "Age: " << ages[i] << endl;
        cout << endl;
    }


}
