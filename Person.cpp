//defintion for class Person
#include"Person.h"

//            |------constructor list---------------------|
Person::Person(int a, const char nm[], int d, int m, int y):
	birth_date(d,m,y) //member initializer list
{
	cout << "\nPerson parametrized invoked...";
	age = a;
	strcpy_s(name, 20, nm);
}

void Person::display()
{
	cout << "\nPerson details:: ";
	cout << "\nAge:: " << age;
	cout << "\nName:: " << name;
	birth_date.display();
}