#include<iostream>
using namespace std;
class Person
{
private:
    string name;
    int age;
public:
    Person();
    Person(string n, int a);
    void setName(string n);
    void setAge(int a);
    string getName() const;
    int getAge() const;
    void displayInfo() const;
};
class Student : public Person
{
private:
    int rollNumber;
public:
    Student();
    Student(string n, int a, int rn);
    void setRollNumber(int rn);
    int getRollNumber() const;
    void displayInfo() const;
};