#include "Person.h"
Student::Student()
{
    rollNumber = 0;
}
Student::Student(string n, int a, int rn) : Person(n, a), rollNumber(rn) {}
void Student::setRollNumber(int rn)
{
    rollNumber = rn;
}
int Student::getRollNumber() const
{
    return rollNumber;
}
void Student::displayInfo() const
{
    Person::displayInfo();
    cout << "Roll Number = " << rollNumber << endl;
}