#include <iostream>
using namespace std;

class Vehicle
{
protected:
    string make;
    string model;
    int year;

public:
    Vehicle(string mke, string mdl, int yr)
        : make(mke), model(mdl), year(yr) {}

    void display()
    {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }
};

class Car : public Vehicle
{
protected:
    int numberOfDoors;
    double fuelEfficiency; 
public:   
    Car(string mke, string mdl, int yr, int doors, double fuelEff)
        : Vehicle(mke, mdl, yr)
    {
        numberOfDoors = doors;
        fuelEfficiency = fuelEff;
    }

    void display()
    {
        cout << "car details" << endl;
        Vehicle::display();
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Fuel Efficiency: " << fuelEfficiency << endl;
    }
};

class ElectricCar : public Car
{
private:
    double batteryLife; 
public:
    ElectricCar(string mke, string mdl, int yr, int doors, double fuelEff, double battery)
        : Car(mke, mdl, yr, doors, fuelEff)
    {
        batteryLife = battery;
    }

    void display()
    {
        cout << "Electric Car Details" << endl;
        Car::display();
        cout << "Battery Life: " << batteryLife << " hours" << endl;
    }
};

int main()
{
    string make, model;
    int year, doors;
    double fuelEfficiency, batteryLife;

    cout << "Eter Make: ";
    cin >> make;

    cout << "Enter Model: ";
    cin >> model;

    cout << "Eter Year: ";
    cin >> year;

    cout << "Eter Number of Doors: ";
    cin >> doors;

    cout << "Eter Fuel Efficiency: ";
    cin >> fuelEfficiency;

    cout << "Eter Battery Life: ";
    cin >> batteryLife;

    ElectricCar eCar(make, model, year, doors, fuelEfficiency, batteryLife);

    cout << endl;
    eCar.display();

    return 0;
}