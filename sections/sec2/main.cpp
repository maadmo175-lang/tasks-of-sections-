#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char fruit[20];

    ifstream in("fruit.txt");
    while (in.getline(fruit, 20))
    {
        cout << fruit << endl;
    }
    in.close();

    ofstream out("fruit.txt", ios::app);
    out << "Fresh fruits" << endl;
    out.close();

    return 0;
}
