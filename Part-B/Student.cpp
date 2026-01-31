#pragma once
#include <iostream>
using namespace std;

class Student {
    public:
    Student();
    ~Student();

    void setName(string currentName);
    void setAge(int currentAge);

    string getName() const;
    int getAge() const;

    private:
    int *age = new int;
    string *name = new string;

     
};