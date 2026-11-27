#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    vector<Person> p(n);

    cout << "Enter number of persons: ";
    cin >> n;

    ofstream file("persons.txt");

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name and age: ";
        cin >> p[i].name >> p[i].age;

        file << p[i].name << " " << p[i].age << endl;
    }

    file.close();

    ifstream in("persons.txt");

    Person x;
    vector<Person> v;

    while (in >> x.name >> x.age)
        v.push_back(x);

    in.close();

    int young = 0, old = 0;

    for (int i = 1; i < v.size(); i++)
    {
        if (v[i].age < v[young].age)
            young = i;

        if (v[i].age > v[old].age)
            old = i;
    }

    ofstream result("results.txt");

    result << "Youngest: " << v[young].name << " " << v[young].age << endl;
    result << "Oldest: " << v[old].name << " " << v[old].age;

    result.close();

    return 0;
}