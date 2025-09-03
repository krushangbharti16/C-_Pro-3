#include <iostream>
using namespace std;

class Vehicle
{
protected:
    int vehicleID;
    string manufacturer, model;
    int year;

public:
    Vehicle(int id = 0, string manu = "", string mod = "", int yr = 0)
    {
        vehicleID = id;
        manufacturer = manu;
        model = mod;
        year = yr;
    }

    void showDetails()
    {
        cout << "ID: " << vehicleID
             << " | Manufacturer: " << manufacturer
             << " | Model: " << model
             << " | Year: " << year << endl;
    }
};

class Car : public Vehicle
{
protected:
    string fuelType;

public:
    Car(int id = 0, string manu = "", string mod = "", int yr = 0, string fuel = "")
        : Vehicle(id, manu, mod, yr)
    {
        fuelType = fuel;
    }

    void showCar()
    {
        showDetails();
        cout << "Fuel Type: " << fuelType << endl;
    }
};

class ElectricCar : public Car
{
protected:
    int batteryCapacity;

public:
    ElectricCar(int id = 0, string manu = "", string mod = "", int yr = 0, string fuel = "Electric", int battery = 0)
        : Car(id, manu, mod, yr, fuel)
    {
        batteryCapacity = battery;
    }

    void showElectricCar()
    {
        showCar();
        cout << "Battery Capacity: " << batteryCapacity << " kWh" << endl;
    }
};

class Aircraft
{
protected:
    int flightRange;

public:
    Aircraft(int range = 0)
    {
        flightRange = range;
    }

    void showAircraft()
    {
        cout << "Flight Range: " << flightRange << " km" << endl;
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    FlyingCar(int id, string manu, string mod, int yr, string fuel, int range)
        : Car(id, manu, mod, yr, fuel), Aircraft(range) {}

    void showFlyingCar()
    {
        showCar();
        showAircraft();
    }
};

class SportsCar : public ElectricCar
{
private:
    int topSpeed;

public:
    SportsCar(int id, string manu, string mod, int yr, int battery, int speed)
        : ElectricCar(id, manu, mod, yr, "Electric", battery)
    {
        topSpeed = speed;
    }

    void showSportsCar()
    {
        showElectricCar();
        cout << "Top Speed: " << topSpeed << " km/h" << endl;
    }
};

class Sedan : public Car
{
public:
    Sedan(int id, string manu, string mod, int yr, string fuel)
        : Car(id, manu, mod, yr, fuel) {}

    void showSedan()
    {
        showCar();
    }
};

class SUV : public Car
{
public:
    SUV(int id, string manu, string mod, int yr, string fuel)
        : Car(id, manu, mod, yr, fuel) {}

    void showSUV()
    {
        showCar();
    }
};

int main()
{
    cout << "=== Car ===" << endl;
    Car c1(101, "Toyota", "Corolla", 2020, "Petrol");
    c1.showCar();

    cout << "\n=== Electric Car ===" << endl;
    ElectricCar e1(201, "Tesla", "Model S", 2022, "Electric", 100);
    e1.showElectricCar();

    cout << "\n=== Aircraft ===" << endl;
    Aircraft a1(1500);
    a1.showAircraft();

    cout << "\n=== Flying Car ===" << endl;
    FlyingCar f1(301, "AeroMobil", "X5", 2023, "Hybrid", 500);
    f1.showFlyingCar();

    cout << "\n=== Sports Car ===" << endl;
    SportsCar s1(401, "Porsche", "Taycan", 2021, 93, 300);
    s1.showSportsCar();

    cout << "\n=== Sedan ===" << endl;
    Sedan sed1(501, "Honda", "City", 2019, "Petrol");
    sed1.showSedan();

    cout << "\n=== SUV ===" << endl;
    SUV suv1(601, "Hyundai", "Creta", 2021, "Diesel");
    suv1.showSUV();

    return 0;
}
