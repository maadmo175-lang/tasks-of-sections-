#include <iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream out("welcome.txt");
    out<<"Hello Everybody";

    out.seekp(11,ios::beg);
    out<<"one ";
    out.close();
    ifstream in("welcome.txt");
    string line;
    getline(in,line);
    cout<<line;
    in.close();

    return 0;
}
