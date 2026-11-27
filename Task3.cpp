#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string s = "Hello Everybody";

    ofstream file("welcome.txt");
    file << s;
    file.close();

    int pos = s.find("body");
    s.replace(pos, 4, "one");

    ofstream out("welcome.txt");
    out << s;
    out.close();

    return 0;
}