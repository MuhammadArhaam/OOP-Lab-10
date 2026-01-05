#include "Person.h"
#include<iostream>
int main()
{
	Student s1("Ali", 20, 123);
	cout << "Student Details " << endl;
	s1.displayInfo();
	return 0;
}