#include <iostream>

#include <vector>

using namespace std;

class Vehicle
{
protected:

    int vehicleID;
    string manufacturer;
    string model;
    int year;

public:

    static int totalVehicles;

    Vehicle()
    {
        vehicleID = 0;
        manufacturer = "";
        model = "";
        year = 0;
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

    virtual ~Vehicle()
    {
        totalVehicles--;
    }

    void setVehicleID(int id)
    {
        vehicleID = id;
    }

    int getVehicleID()
    {
        return vehicleID;
    }

    virtual void display()
    {
        cout << "\nVehicle id = " << vehicleID;
        cout << "\nManufacturer =  " << manufacturer;
        cout << "\nModel = " << model;
        cout << "\nYear = " << year << endl;
    }
};

int Vehicle::totalVehicles = 0;

class Car : public Vehicle
{
protected:
    string fuelType;

public:
    Car(int id, string manu, string mod, int yr, string fuel) : Vehicle(id, manu, mod, yr)
    {
        fuelType = fuel;
    }

    void display() override
    {
        Vehicle::display();
        cout << "Fuel Type =  " << fuelType << endl;
    }
};

class ElectricCar : public Car
{
protected:
    int batteryCapacity;

public:
    ElectricCar(int id, string manu, string mod, int yr, string fuel, int battery): Car(id, manu, mod, yr, fuel)
    {
        batteryCapacity = battery;
    }

    void display() override
    {
        Car::display();
        cout << "Battery Capacity = "<< batteryCapacity << " kWh" << endl;
    }
};


class Aircraft : public Vehicle
{
protected:

    int flightRange;

public:
    Aircraft(int id, string manu, string mod, int yr, int range): Vehicle(id, manu, mod, yr)
    {
        flightRange = range;
    }

    void display() override
    {
        Vehicle::display();
        cout << "Flight Range = " << flightRange << " km" << endl;
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    FlyingCar(int id, string manu, string mod, int yr,string fuel, int range): Car(id, manu, mod, yr, fuel),Aircraft(id, manu, mod, yr, range)
    {

    }

    void display()
    {
        cout << "\nFlying Car" << endl;

        Car::display();

        cout << "Flight Range: " << Aircraft::flightRange << " km" << endl;
    }
};

class SportsCar : public ElectricCar
{
    int topSpeed;

public:
    SportsCar(int id, string manu, string mod, int yr, string fuel, int battery, int speed) : ElectricCar(id, manu, mod, yr, fuel, battery)
    {
        topSpeed = speed;
    }

    void display() override
    {
        cout << "\nSports Car" << endl;

        ElectricCar::display();

        cout << "Top Speed = "<< topSpeed << " km/h" << endl;
    }
};

class Sedan : public Car
{
public:

    Sedan(int id, string manu, string mod, int yr,string fuel): Car(id, manu, mod, yr, fuel)
    {

    }

    void display() override
    {
        cout << "\nSedan" << endl;

        Car::display();
    }
};

class SUV : public Car
{
public:
    SUV(int id, string manu, string mod, int yr,string fuel): Car(id, manu, mod, yr, fuel)
    { 
        
    }

    void display() override
    {
        cout << "\n SUV " << endl;
        Car::display();
    }
};

class VehicleRegistry
{
    vector<Vehicle *> vehicles;

public:
    void addVehicle(Vehicle *v)
    {
        vehicles.push_back(v);
    }

    void displayAll()
    {
        if (vehicles.empty())
        {
            cout << "\nNo vehicles found\n";
            return;
        }

        for (auto v : vehicles)
        {
            v->display();
            cout << "\n";
        }
    }

    void searchById(int id)
    {
        bool found = false;

        for (auto v : vehicles)
        {
            if (v->getVehicleID() == id)
            {
                v->display();
                found = true;
            }
        }

        if (!found)
            cout << "\nVehicle not found\n";
    }
};

// Main Function
int main()
{
    VehicleRegistry registry;
    int choice;

    do
    {
        cout << "\n Vehicle Registry System";
        cout << "\n1. Add Sedan";
        cout << "\n2. Add SUV";
        cout << "\n3. Add Sports Car";
        cout << "\n4. View All Vehicles";
        cout << "\n5. Search Vehicle by ID";
        cout << "\n6. Show Total Vehicles";
        cout << "\n7. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3)
        {
            int id, year;
            string manu, model, fuel;

            cout << "Enter Vehicle ID =  ";
            cin >> id;

            cout << "Enter Manufacturer = ";
            cin >> manu;

            cout << "Enter Model =  ";
            cin >> model;

            cout << "Enter Year =  ";
            cin >> year;

            cout << "Enter Fuel Type = ";
            cin >> fuel;

            if (choice == 1)
            {
                registry.addVehicle( new Sedan(id, manu, model, year, fuel));
            }
            else if (choice == 2)
            {
                registry.addVehicle( new SUV(id, manu, model, year, fuel));
            }
            else
            {
                int battery, speed;

                cout << "Enter Battery Capacity = ";
                cin >> battery;

                cout << "Enter Top Speed =  ";
                cin >> speed;

                registry.addVehicle(new SportsCar(id, manu, model, year,  fuel, battery, speed));
            }

            cout << "\nVehicle Added Successfully\n";
        }
        else if (choice == 4)
        {
            registry.displayAll();
        }
        else if (choice == 5)
        {
            int id;
            cout << "Enter Vehicle ID =";
            cin >> id;
        }
        else if (choice == 6)
        {
            cout << "\nTotal Vehicles =  "<< Vehicle::totalVehicles << endl;
        }

    } while (choice != 7);

    cout << "\nProgram Ended\n";

    return 0;
}