#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    string Full_name;
    long long  ID;
    float Grade;
    cout << "enter Full name" << endl;
    getline(cin, Full_name);
    cout << "enter ID" << endl;
    cin >> ID;
    cout << "enter Grade" << endl;
    cin >> Grade;

    ofstream student("data.txt");

    if (!student.is_open())
    {
        cout << "error, file isn't open" << endl;
    }

    else
    {
        student << "name:" << Full_name << endl;
        student << "ID:" << ID << endl;
        student << "Grade:" << Grade << endl;
    }
    

    return 0;
}
