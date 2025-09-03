#include <iostream>
using namespace std;

class Vehicle
{
private:
    int vehicleID;
    string manufacturer;
    string model;
    int year;

    static int totalVehicles;

public:
    Vehicle()
    {
        vehicleID = 16;
        manufacturer = "Toyota";
        model = "Petrol";
        year = 2020;
        totalVehicles++;
    }

    Vehicle(int id, string manu, string mod, int yr)
    {
        vehicleID = id;
        manufacturer = manu;
        model = mod;
        year = yr;
        totalVehicles++;
    }

    ~Vehicle()
    {
        totalVehicles--;
    }

    void setDetails(int id, string manu, string mod, int yr)
    {
        vehicleID = id;
        manufacturer = manu;
        model = mod;
        year = yr;
    }

    void showDetails()
    {
        cout << "Vehicle ID: " << vehicleID << endl;
        cout << "Manufacturer: " << manufacturer << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }

    static int getTotalVehicles()
    {
        return totalVehicles;
    }
};

int Vehicle::totalVehicles = 0;

class Car : public Vehicle
{
private:
    string fuelType;

public:
    Car() : Vehicle()
    {
        fuelType = "";
    }

    Car(int id, string manu, string mod, int yr, string fuel)
        : Vehicle(id, manu, mod, yr)
    {
        fuelType = fuel;
    }

    void setCarDetails(int id, string manu, string mod, int yr, string fuel)
    {
        setDetails(id, manu, mod, yr);
        fuelType = fuel;
    }

    void showCarDetails()
    {
        showDetails();
        cout << "Fuel Type: " << fuelType << endl;
    }
};

int main()
{
    Car c1(101, "Toyota", "Corolla", 2020, "Petrol");
    cout << "Car 1 Details:" << endl;
    c1.showCarDetails();

    cout << "\n Total Vehicles: " << Vehicle::getTotalVehicles() << endl;

    Car c2;
    c2.setCarDetails(102, "Tesla", "Model 3", 2022, "Electric");

    cout << "\n Car 2 Details:" << endl;
    c2.showCarDetails();

    cout << "\n Total Vehicles: " << Vehicle::getTotalVehicles() << endl;

    return 0;
}
