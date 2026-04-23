#include <iostream>
using namespace std;

// Person class to store common attributes of a person
class Person
{
private:
    int age;
    string gender;

public:
    void setAge(int age)
    {
        this->age = age;
    }

    int getAge()
    {
        return age;
    }

    void setGender(string gender)
    {
        this->gender = gender;
    }

    string getGender()
    {
        return gender;
    }

};

// Patient class inherits from Person class
class Patient : public Person
{
private:
    string name;
    string disease;
    string doc_name;
    int room_num;
    int days_admitted;
    float bill_amount;

public:
    // function for Setters for Patient details
    void SetDetails(string name, string disease, string doc_name, int room_num, int days_admitted, float bill_amount)
    {
        this->name = name;
        this->disease = disease;
        this->doc_name = doc_name;
        this->room_num = room_num;
        this->days_admitted = days_admitted;
        this->bill_amount = bill_amount;

    }

    //function to return admission type
    string GetAdmissionType()
    {
        if (days_admitted > 7)
        {
            return "Long-term";
        }
        else
        {
            return "Short-term";
        }
    }

    //function to return bill status
    string GetBillStatus()
    {
        if (bill_amount > 5000)
        {
            return "High";
        }
        else
        {
            return "Regular";
        }
    }

    //fuction to display full record
    void DisplayRecord()
    {
        cout << endl;
        cout << "---- Patient Record ----" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Gender: " << getGender() << endl;
        cout << "Disease: " << disease << endl;
        cout << "Doctor Name: " << doc_name << endl;
        cout << "Room Number: " << room_num << endl;
        cout << "Days Admitted: " << days_admitted << endl;
        cout << "Bill Amount: $" << bill_amount << endl;
        cout << "Admission Type: " << GetAdmissionType() << endl;
        cout << "Bill Status: " << GetBillStatus() << endl;
    }
    
    
};

int main()
{
    Patient patient1;
    string name;
    int age;
    string disease;
    string doc_name;
    int room_num;
    string gender;
    int days_admitted;
    float bill_amount;


    cout << "---- Smart Hospital Patient Management System ----" << endl;
    cout << "Enter patient details:" << endl;
    cout << "Name: ";
    getline(cin, name);
    cout << "Age: ";
    cin >> age;
    cout << "Gender: ";
    cin >> gender;
    cin.ignore(); // To ignore the newline character after reading
    cout << "Disease: ";
    getline(cin, disease);
    cout << "Doctor Name: ";
    getline(cin, doc_name);
    cout << "Room Number: ";
    cin >> room_num;
    cout << "Days Admitted: ";
    cin >> days_admitted;
    cout << "Bill Amount: ";
    cin >> bill_amount;

    patient1.setAge(age);
    patient1.setGender(gender);
    patient1.SetDetails(name, disease, doc_name, room_num, days_admitted, bill_amount);
    patient1.DisplayRecord();


    return 0;
}