#include<iostream>
using namespace std;

class Vehicle
{
private:
    int vehicle_id;
    string vehicle_manufacturer;
    string vehicle_model;
    int vehicle_year;

    static int Total;

public:
    Vehicle()
    {
        vehicle_id = 0;
        vehicle_manufacturer = "Not Set";
        vehicle_model = "Not Set";
        vehicle_year = 0;
        Total++;
    }

    Vehicle(int i, string m, string mo, int y)
    {
        vehicle_id = i;
        vehicle_manufacturer = m;
        vehicle_model = mo;
        vehicle_year = y;
        Total++;
    }

    void setId(int i) { vehicle_id = i; }
    int getId() { return vehicle_id; }

    virtual void input()
    {
        cout << "Enter id: ";
        cin >> vehicle_id;
        cin.ignore();

        cout << "Enter manufacturer: ";
        getline(cin, vehicle_manufacturer);

        cout << "Enter model: ";
        getline(cin, vehicle_model);

        cout << "Enter year: ";
        cin >> vehicle_year;
    }

    virtual void display()
    {
        cout << "ID: " << vehicle_id << endl;
        cout << "Manufacturer: " << vehicle_manufacturer << endl;
        cout << "Model: " << vehicle_model << endl;
        cout << "Year: " << vehicle_year << endl;
    }

    virtual ~Vehicle() {} 
};

int Vehicle::Total = 0;

class Car : public Vehicle
{
protected:
    string fuel;

public:
    Car()
    {
        fuel = "Not set";
    }

    void input()
    {
        Vehicle::input();
        cout << "Enter Fuel Type: ";
        cin >> fuel;
    }

    void display()
    {
        Vehicle::display();
        cout << "Fuel: " << fuel << endl;
    }
};

class ElectricCar : public Car
{
private:
    int battery;

public:
    ElectricCar()
    {
        battery = 0;
    }

    void input()
    {
        Car::input();
        cout << "Enter Battery Capacity: ";
        cin >> battery;
    }

    void display()
    {
        Car::display();
        cout << "Battery: " << battery << endl;
    }
};

class Aircraft
{
protected:
    int range;

public:
    Aircraft()
    {
        range = 0;
    }

    void input()
    {
        cout << "Enter range: ";
        cin >> range;
    }

    void display()
    {
        cout << "Range: " << range << " km" << endl;
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    void input()
    {
        Car::input();
        Aircraft::input(); // FIXED
    }

    void display()
    {
        Car::display();
        Aircraft::display();
    }
};

class SportsCar : public Car
{
public:
    void display()
    {
        cout << "Sports Car:\n";
        Car::display();
    }
};

class SUV : public Car
{
public:
    void display()
    {
        cout << "SUV Car:\n";
        Car::display();
    }
};

class Registry
{
private:
    Vehicle* list[100];
    int count;

public:
    Registry()
    {
        count = 0;
    }

    void add()
    {
        int choice;

        cout << "\n1.Car \n2.Electric Car \n3.Flying Car \n4.Sports Car \n5.SUV\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        if (count >= 100)
        {
            cout << "Registry Full\n";
            return;
        }

        if (choice == 1) list[count] = new Car();
        else if (choice == 2) list[count] = new ElectricCar();
        else if (choice == 3) list[count] = new FlyingCar();
        else if (choice == 4) list[count] = new SportsCar();
        else if (choice == 5) list[count] = new SUV();
        else
        {
            cout << "Invalid Choice\n";
            return;
        }

        list[count]->input();
        count++;

        cout << "Added Successfully\n";
    }

    void show()
    {
        for (int i = 0; i < count; i++)
        {
            cout << "\n-----\n";
            list[i]->display(); // FIXED ;
        }
    }

    void search()
    {
        int id;
        cout << "Enter id: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (list[i]->getId() == id)
            {
                cout << "\nFound:\n";
                list[i]->display();
                return;
            }
        }

        cout << "Not Found\n";
    }

    ~Registry()
    {
        for (int i = 0; i < count; i++)
        {
            delete list[i];
        }
    }
};

int main()
{
    Registry r;
    int choice;

    do
    {
        cout << "\n1.Add \n2.Show \n3.Search \n4.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1: r.add(); break;
        case 2: r.show(); break;
        case 3: r.search(); break;
        case 4: cout << "Exit\n"; break;
        default: cout << "Invalid\n";
        }

    } while (choice != 4); 

    return 0;
}