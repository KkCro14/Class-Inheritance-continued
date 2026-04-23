#include <iostream>
using namespace std;

class Person
{
private:
    int age;

public:
    void setAge(int age)
    {
        this->age = age;   
    }

    int getAge()
    {
        return age;
    }
};

class Student : public Person
{
private:
    string name;
public:
    void setName(string name)
    {
        this->name = name;
    }   

    void displayInfo()
    {
        cout << "Student Name: " << name << endl;
        cout << "Student Age: " << getAge() << endl;
    }
};

int main()
{
    Student student;
    string name;
    int age;
    
    cout << endl;
    cout << "Enter student's name: ";
    getline(cin, name);
    student.setName(name);
    cout << "Enter student's age: ";
    cin >> age;
    student.setAge(age);
    cout << endl;

    student.displayInfo();

    
    return 0;
}