#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct person
{
    string name;
    int age;
};

int main()
{
    int n;
    person ps;

    cout << "Enter number of persons: ";
    cin >> n;

    ofstream file("details.txt");

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name: " << endl;
        cin.ignore();
        getline(cin, ps.name);

        cout << "Enter age: " << endl;
        cin >> ps.age;

        file << ps.name << endl
             << ps.age << endl;
    }

    file.close();

    ifstream infile("details.txt");

    vector<person> persons;

    for (int i = 0; i < n; i++)
    {
        getline(infile, ps.name);
        infile >> ps.age;
        infile.ignore();

        persons.push_back(ps);
    }

    infile.close();

    person younger = persons[0];
    person older = persons[0];

    for (int i = 1; i < n; i++)
    {
        if (persons[i].age < younger.age)
        {
            younger = persons[i];
        }

        if (persons[i].age > older.age)
        {
            older = persons[i];
        }
    }

    ofstream result("result.txt");

    result << "Younger person: "
           << younger.name << " "
           << younger.age << endl;

    result << "Older person: "
           << older.name << " "
           << older.age << endl;

    result.close();

    cout << "Results saved successfully!";

    return 0;
}
