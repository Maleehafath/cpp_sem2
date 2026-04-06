#include <iostream>
using namespace std;

class student
{
public:
    int roll_no;
    int age;
    int mark1, mark2;

public:
    void read()
    {
        cout << "Enter Roll Number: ";
        cin >> roll_no;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter marks of two subjects: ";
        cin >> mark1 >> mark2;
    }

    void display()
    {
        cout << "\nRoll Number: " << roll_no << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << mark1 << ", " << mark2 << endl;
    }
};

int main()
{
    student S1, S2;

    cout << "Enter details for Student 1:\n";
    S1.read();

    cout << "\nEnter details for Student 2:\n";
    S2.read();

    cout << "\nDetails of Student 1:";
    S1.display();

    cout << "\nDetails of Student 2:";
    S2.display();

    return 0;
}
