#pragma once
#include"Person.h"

class Employee:public Person
{
    int emp_id=0;
    float salary=0.0f;

public:
    Employee() = default;
    Employee(int,int,const char[],int,int,int,float);

    void display();
};
