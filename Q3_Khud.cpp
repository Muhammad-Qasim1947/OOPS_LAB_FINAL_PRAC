#include <iostream>
#include <fstream>
using namespace std;

class vehicle
{
protected:
    int vehicle_num;
    string owner_name;
    int service_cost;

public:
    vehicle() {}

    vehicle(int n, string name, int sc) : vehicle_num(n), owner_name(name), service_cost(sc)
    {
        if (service_cost < 0)
            throw "Error: Service Cost Cannot Be Less Than 0";
    }

    int operator+(const vehicle &v) const
    {
        return service_cost + v.service_cost;
    }

    friend void display(const vehicle &v);

    virtual void calculateService() = 0;

    virtual ~vehicle() {}

    int getVehicleNum() const
    {
        return vehicle_num;
    }

    int getServiceCost() const
    {
        return service_cost;
    }
};

void display(const vehicle &v)
{
    cout << "Service Completed Successfully" << endl;
    cout << "Vehicle No: " << v.vehicle_num << endl;
    cout << "Owner Name: " << v.owner_name << endl;
    cout << "Service Cost: " << v.service_cost << endl;
}

class car : public vehicle
{
public:
    car(int n, string name, int sc) : vehicle(n, name, sc) {}

    void calculateService()
    {
        service_cost += 200;
    }
};

class bike : public vehicle
{
public:
    bike(int n, string name, int sc) : vehicle(n, name, sc) {}

    void calculateService()
    {
        service_cost += 100;
    }
};

class truck : public vehicle
{
public:
    truck(int n, string name, int sc) : vehicle(n, name, sc) {}

    void calculateService()
    {
        service_cost += 400;
    }
};

int main()
{
    try
    {
        vehicle *v1 = new car(995, "Qasim", 3000);
        vehicle *v2 = new bike(263, "Wasim", 2000);
        vehicle *v3 = new truck(1960, "Agha", 8000);

        v1->calculateService();
        display(*v1);

        cout << endl;

        v2->calculateService();
        display(*v2);

        cout << endl;

        v3->calculateService();
        display(*v3);

        cout << endl;

        cout << "Car + Bike Service Cost: "
             << (*v1 + *v2) << endl;

        cout << "Bike + Truck Service Cost: "
             << (*v2 + *v3) << endl;

        //----------------------------------------------------------------------------------------------------------
        ofstream outFile;

        outFile.open("servicerecord.txt");

        if (!outFile)
        {
            throw "Error: File could not be opened";
        }

        outFile << "Vehicle No: " << v1->getVehicleNum() << ", Cost: " << v1->getServiceCost() << endl;
        outFile << "Vehicle No: " << v2->getVehicleNum() << ", Cost: " << v2->getServiceCost() << endl;
        outFile << "Vehicle No: " << v3->getVehicleNum() << ", Cost: " << v3->getServiceCost() << endl;

        outFile.close();
        cout << "Data successfully written to file." << endl;
        cout << endl;

        //----------------------------------------------------------------------------------------------------------
        ifstream inFile;

        inFile.open("servicerecord.txt");

        if (!inFile)
        {
            throw "Error: File could not be opened";
        }

        string line;
        while (getline(inFile, line))
        {
            cout << line << endl;
        }

        inFile.close();
        return 0;

        delete v1;
        delete v2;
        delete v3;
    }

    catch (const char *msg)
    {
        cout << msg << endl;
    }
}