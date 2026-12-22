#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<string> names = {
        "Hadeer  Mahmoud",
        "Youssef  Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"};

    for (int i = 0; i < names.size(); i++)
    {
        for (int j = i + 1; j < names.size(); j++)
        {
            if (names[i] > names[j])
            {
                string temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }

    cout << "Names sorted ascending:" << endl;

    for (int i = 0; i < names.size(); i++)
    {
        cout << names[i] << endl;
    }

    return 0;
}
