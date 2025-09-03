#include <iostream>
#include <vector>
using namespace std;

class Vehicle
{
protected:
    int id;
    string name;

public:
    Vehicle(int i = 0, string n = "")
    {
        id = i;
        name = n;
    }
    virtual void show()
    {
        cout << "ID: " << id << " | Name: " << name << endl;
    }
    int getId() { return id; }
    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
    string fuel;

public:
    Car(int i, string n, string f) : Vehicle(i, n)
    {
        fuel = f;
    }
    void show() override
    {
        cout << "[Car] ";
        Vehicle::show();
        cout << "Fuel: " << fuel << endl;
    }
};

class ElectricCar : public Car
{
    int battery;

public:
    ElectricCar(int i, string n, int b) : Car(i, n, "Electric")
    {
        battery = b;
    }
    void show() override
    {
        cout << "[Electric Car] ";
        Vehicle::show();
        cout << "Battery: " << battery << " kWh" << endl;
    }
};

class Sedan : public Car
{
public:
    Sedan(int i, string n, string f) : Car(i, n, f) {}
    void show() override
    {
        cout << "[Sedan] ";
        Vehicle::show();
    }
};

class SUV : public Car
{
public:
    SUV(int i, string n, string f) : Car(i, n, f) {}
    void show() override
    {
        cout << "[SUV] ";
        Vehicle::show();
    }
};

class VehicleRegistry
{
    vector<Vehicle *> list;

public:
    void addVehicle(Vehicle *v)
    {
        list.push_back(v);
    }

    void viewAll()
    {
        if (list.empty())
        {
            cout << "No vehicles available.\n";
            return;
        }
        for (auto v : list)
        {
            v->show();
            cout << "-------------------\n";
        }
    }

    void searchById(int x)
    {
        for (auto v : list)
        {
            if (v->getId() == x)
            {
                cout << "Vehicle Found:\n";
                v->show();
                return;
            }
        }
        cout << "Vehicle not found!\n";
    }

    ~VehicleRegistry()
    {
        for (auto v : list)
            delete v;
    }
};

int main()
{
    VehicleRegistry reg;
    int choice;

    do
    {
        cout << "\n==== Vehicle Registry Menu ====\n";
        cout << "1. Add Car\n";
        cout << "2. Add Electric Car\n";
        cout << "3. Add Sedan\n";
        cout << "4. Add SUV\n";
        cout << "5. View All Vehicles\n";
        cout << "6. Search by ID\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int id;
            string name, fuel;
            cout << "Enter ID, Name, Fuel: ";
            cin >> id >> name >> fuel;
            reg.addVehicle(new Car(id, name, fuel));
        }
        else if (choice == 2)
        {
            int id, battery;
            string name;
            cout << "Enter ID, Name, Battery: ";
            cin >> id >> name >> battery;
            reg.addVehicle(new ElectricCar(id, name, battery));
        }
        else if (choice == 3)
        {
            int id;
            string name, fuel;
            cout << "Enter ID, Name, Fuel: ";
            cin >> id >> name >> fuel;
            reg.addVehicle(new Sedan(id, name, fuel));
        }
        else if (choice == 4)
        {
            int id;
            string name, fuel;
            cout << "Enter ID, Name, Fuel: ";
            cin >> id >> name >> fuel;
            reg.addVehicle(new SUV(id, name, fuel));
        }
        else if (choice == 5)
        {
            reg.viewAll();
        }
        else if (choice == 6)
        {
            int id;
            cout << "Enter ID: ";
            cin >> id;
            reg.searchById(id);
        }
        else if (choice == 7)
        {
            cout << "Exiting program...\n";
        }
        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
