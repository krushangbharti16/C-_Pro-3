#include <iostream>
#include <vector>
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

    virtual void showDetails()
    {
        cout << "ID: " << vehicleID
             << " | Manufacturer: " << manufacturer
             << " | Model: " << model
             << " | Year: " << year << endl;
    }

    int getID() { return vehicleID; }

    virtual ~Vehicle() {}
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

    void showDetails() override
    {
        Vehicle::showDetails();
        cout << "Fuel Type: " << fuelType << endl;
    }
};

class ElectricCar : public Car
{
protected:
    int batteryCapacity;

public:
    ElectricCar(int id, string manu, string mod, int yr, int battery)
        : Car(id, manu, mod, yr, "Electric")
    {
        batteryCapacity = battery;
    }

    void showDetails() override
    {
        Car::showDetails();
        cout << "Battery Capacity: " << batteryCapacity << " kWh" << endl;
    }
};

class Sedan : public Car
{
public:
    Sedan(int id, string manu, string mod, int yr, string fuel)
        : Car(id, manu, mod, yr, fuel) {}

    void showDetails() override
    {
        cout << "[Sedan] ";
        Car::showDetails();
    }
};

class SUV : public Car
{
public:
    SUV(int id, string manu, string mod, int yr, string fuel)
        : Car(id, manu, mod, yr, fuel) {}

    void showDetails() override
    {
        cout << "[SUV] ";
        Car::showDetails();
    }
};

class VehicleRegistry
{
private:
    vector<Vehicle *> vehicles;

public:
    void addVehicle(Vehicle *v)
    {
        vehicles.push_back(v);
    }

    void showAllVehicles()
    {
        if (vehicles.empty())
        {
            cout << " \n No vehicles in registry.";
            return;
        }
        for (auto v : vehicles)
        {
            v->showDetails();
            cout << "\n ------------------------";
        }
    }

    void searchByID(int id)
    {
        for (auto v : vehicles)
        {
            if (v->getID() == id)
            {
                cout << "\n Vehicle Found:";
                v->showDetails();
                return;
            }
        }
        cout << "\n Vehicle with ID " << id << " not found. ";
    }

    ~VehicleRegistry()
    {
        for (auto v : vehicles)
        {
            delete v;
        }
    }
};

int main()
{
    VehicleRegistry registry;
    int choice;

    do
    {
        cout << "\n==== Vehicle Registry Menu ====\n";
        cout << "1. Add Car\n";
        cout << "2. Add Electric Car\n";
        cout << "3. Add Sedan\n";
        cout << "4. Add SUV\n";
        cout << "5. View All Vehicles\n";
        cout << "6. Search Vehicle by ID\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int id, yr;
            string manu, mod, fuel;
            cout << "Enter ID, Manufacturer, Model, Year, Fuel: ";
            cin >> id >> manu >> mod >> yr >> fuel;
            registry.addVehicle(new Car(id, manu, mod, yr, fuel));
        }
        else if (choice == 2)
        {
            int id, yr, battery;
            string manu, mod;
            cout << "Enter ID, Manufacturer, Model, Year, BatteryCapacity: ";
            cin >> id >> manu >> mod >> yr >> battery;
            registry.addVehicle(new ElectricCar(id, manu, mod, yr, battery));
        }
        else if (choice == 3)
        {
            int id, yr;
            string manu, mod, fuel;
            cout << "Enter ID, Manufacturer, Model, Year, Fuel: ";
            cin >> id >> manu >> mod >> yr >> fuel;
            registry.addVehicle(new Sedan(id, manu, mod, yr, fuel));
        }
        else if (choice == 4)
        {
            int id, yr;
            string manu, mod, fuel;
            cout << "Enter ID, Manufacturer, Model, Year, Fuel: ";
            cin >> id >> manu >> mod >> yr >> fuel;
            registry.addVehicle(new SUV(id, manu, mod, yr, fuel));
        }
        else if (choice == 5)
        {
            registry.showAllVehicles();
        }
        else if (choice == 6)
        {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;
            registry.searchByID(id);
        }
        else if (choice == 7)
        {
            cout << "Exiting...\n";
        }
        else
        {
            cout << "Invalid choice.\n";
        }

    } while (choice != 7);

    return 0;
}
