#include "Person.h"
Person::Person()
{
	name = " ";
	age = 0;
}
Person::Person(string n, int a) :name(n), age(a) {}
void Person::setName(string n)
{
	name = n;
}
void Person::setAge(int a)
{
	age = a;
}
string Person::getName() const
{
	return name;
}
int Person::getAge() const
{
	return age;
}
void Person::displayInfo() const
{
	cout << "Name = " << name << endl;
	cout << "Age = " << age << endl;
}
