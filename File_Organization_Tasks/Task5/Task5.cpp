#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20], choice;
    int id;
    float grade;

    ofstream file("students.txt");

    do
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter grade: ";
        cin >> grade;

        file << name << "," << id << "," << grade << "$" << endl;

        cout << "Add more? (y/n): ";
        cin >> choice;

    } while (choice == 'y');

    file.close();

    return 0;
}