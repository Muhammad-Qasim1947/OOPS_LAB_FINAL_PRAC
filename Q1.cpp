#include <iostream>
using namespace std;

class ElectricityBill
{
private:
    int customerID;
    string customerName;
    int unitsConsumed;
    float ratePerUnit;

public:
    // Default constructor
    ElectricityBill()
    {
        customerID = 0;
        customerName = "";
        unitsConsumed = 0;
        ratePerUnit = 0;
    }

    // Parameterized constructor
    ElectricityBill(int id, string name, int units, float rate)
    {
        if (units <= 0)
            throw "Error: Units must be greater than zero";

        if (rate <= 0)
            throw "Error: Rate must be positive";

        customerID = id;
        customerName = name;
        unitsConsumed = units;
        ratePerUnit = rate;
    }

    ~ElectricityBill()
    {
    }

    void setData(int id, string name, int units, float rate)
    {
        if (units <= 0)
            throw "Error: Units must be greater than zero";

        if (rate <= 0)
            throw "Error: Rate must be positive";

        customerID = id;
        customerName = name;
        unitsConsumed = units;
        ratePerUnit = rate;
    }

    int getID() { return customerID; }
    string getName() { return customerName; }
    int getUnits() { return unitsConsumed; }
    float getRate() { return ratePerUnit; }


    void input()
    {
        cout << "Enter Customer ID: ";
        cin >> customerID;

        cout << "Enter Customer Name: ";
        cin >> customerName;

        cout << "Enter Units Consumed: ";
        cin >> unitsConsumed;

        cout << "Enter Rate Per Unit: ";
        cin >> ratePerUnit;

        if (unitsConsumed <= 0 || ratePerUnit <= 0)
        {
            throw "Error: Invalid input values";
        }
    }

    float calculateBill()
    {
        return unitsConsumed * ratePerUnit;
    }

    void displayBill()
    {
        cout << "\n===== BILL DETAILS =====" << endl;
        cout << "Customer ID: " << customerID << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Units Consumed: " << unitsConsumed << endl;
        cout << "Rate Per Unit: " << ratePerUnit << endl;
        cout << "------------------------" << endl;
        cout << "Total Amount: " << calculateBill() << endl;
        cout << "Bill Generated Successfully" << endl;
    }
};

int main()
{
    try
    {
        ElectricityBill e1;

        e1.input();
        e1.displayBill();
    }
    catch (const char *msg)
    {
        cout << msg << endl;
    }

    return 0;
}