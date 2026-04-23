#include <iostream>
using namespace std;

// Base class representing a general visitor
class Visitor
{
private:
    long int id;
    string city;
public:
// Setters and Getters for Visitor class
    void setId(long int id)
    { this->id = id;}
    long int getId()
    { return id;}

    void setCity(string city)
    { this->city = city;}
    string getCity()
    { return city;}
};

class PremiumVisitor : public Visitor
{
private:
// Attributes specific to premium visitors
    string name;
    string pass_type;
    int rides;
    int guests;
    float total_spending;
    bool locker_required;
    string lounge_access;
    string visitor_category;

public:
// Function to set details of the premium visitor
    void SetDetails(string name, string pass, int rides, int guests, float total_spending, bool locker_required, bool lounge_access, string visitor_category)
    {
        // Set the attributes based on the provided parameters
        this->name = name;
        this->pass_type = pass;
        this->rides = rides;
        this->guests = guests;
        this->total_spending = total_spending;
        this->locker_required = locker_required;   
    }

    //function to return lounge access status
    string GetLoungeAccess()
    {   
        if(guests > 3)
        {
            lounge_access = "Yes";
        }
        else
        {
            lounge_access = "No";
        }
        return lounge_access;
    }

    // Function to determine food and drink coupon status based on total spending
    string getFoodDCouponStatus()
    {
        // Determine food and drink coupon status based on total spending
        if(total_spending >= 3000)
        {
            return "Eligible for Food and Drink Coupon";
        }
        else
        {
            return "Not Eligible for Food and Drink Coupon";
        }
    }
  
    // Function to determine visitor category based on pass type
    string Visitor_Category()
    {   
        // Determine visitor category based on pass type
        if(pass_type == "Gold" || pass_type == "gold" ||pass_type == "Platinum" || pass_type == "platinum")
        {
            visitor_category = "Premium Fast Track";
        }
        else
        {
            visitor_category = "Standard Premium";
        }
        
        return visitor_category;

    }

    void DisplayDetails()
    {
        cout << "----- ADVENTURE PARK PREMIUM PASS-----" << endl;
        cout << "Visitor Name: " << name << endl;
        cout << "Visitor ID: " << getId() << endl;
        cout << "Pass Type: " << pass_type << endl;
        cout << "City: " << getCity() << endl;
        cout << "Number of Rides: " << rides << endl;
        cout << "Number of Guests: " << guests << endl;
        cout << "Total Spending: $" << total_spending << endl;
        cout << "Locker Required: " << (locker_required ? "Yes" : "No") << endl;
        cout << "Lounge Access: " << GetLoungeAccess() << endl;
        cout << "Food and Drink Coupon Status: " << getFoodDCouponStatus() << endl;
        cout << "Visitor Category: " << Visitor_Category() << endl;
        cout << "--------------------------------------" << endl;

        
        
    };
};

int main()
{
    PremiumVisitor visitor1;
    long int id;
    string city;
    string name;
    string pass;
    int rides;
    int guests;
    float total_spending;
    string visitor_category;
    bool locker_required;
    
    cout << "Enter Name: ";
    getline(cin, name);
    cout << "Enter Visitor ID: ";
    cin >> id;
    cin.ignore(); // To ignore the newline character after reading ID
    cout << "Enter City: ";
    getline(cin, city);
    cout << "Enter Pass Type: ";
    getline(cin, pass);
    cout << "Enter Number of Rides: ";
    cin >> rides;
    cin.ignore(); // To ignore the newline character after reading number of rides
    cout << "Enter Number of Guests: ";
    cin >> guests;
    cout << "Enter Total Spending: ";
    cin >> total_spending;
    cout << "Is locker required? (1 for Yes, 0 for No): ";
    cin >> locker_required;
    cout << endl;
    cout << "================================" << endl; 

    visitor1.SetDetails(name, pass, rides, guests, total_spending, locker_required, true, visitor_category);
    visitor1.setId(id);
    visitor1.setCity(city);
    visitor1.DisplayDetails();


    

    return 0;
}