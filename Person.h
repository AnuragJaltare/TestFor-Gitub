#pragma once
//class Person
#include<iostream>
#include"Date.h"
using namespace std;

class Person
{
private:
	int age=0;
	char name[20]="Name";
	Date birth_date;  //object of class Date

public:
	Person() = default;
	Person(int, const char[], int, int, int);

	void display();
};
