#include "Student.cpp"

Student::Student(){
    cout << "*Student object created!*" << endl;
}

void Student::setAge(int currentAge){
    *age = currentAge;
}

void Student::setName(string currentName){
    *name = currentName;
}

string Student::getName() const{
    return *name;
}

int Student::getAge() const{
    return *age;
}

Student::~Student(){//deconstructor
    cout << "*Student object destroyed!*" << endl;
    if(name != nullptr){//check for null before deletion
        delete name;
    }
    if(age != nullptr){
        delete age;
    }
    
}