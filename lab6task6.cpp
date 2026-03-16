#include <iostream>
using namespace std;

class Device
{
protected:
    string brand;
    string model;

public:
    void setDevice()
    {
        cout << "Enter Brand: ";
        cin >> brand;
        cout << "Enter Model: ";
        cin >> model;
    }

    void displayDevice()
    {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};
class Smartphone : virtual public Device
{
protected:
    int simSlots;

public:
    void setSmartphone()
    {
        cout << "Enter number of SIM slots: ";
        cin >> simSlots;
    }

    void displaySmartphone()
    {
        displayDevice();  
        cout << "SIM Slots: " << simSlots << endl;
    }
};

class Tablet : virtual public Device
{
protected:
    bool stylusSupport;

public:
    void setTablet()
    {
        char choice;
        cout << "Stylus Support? (y/n): ";
        cin >> choice;
        stylusSupport = (choice == 'y' || choice == 'Y');
    }

    void displayTablet()
    {
        displayDevice(); 
        cout << "Stylus Support: " << (stylusSupport ? "Yes" : "No") << endl;
    }
};

class HybridDevice : public Smartphone, public Tablet
{
public:
    void setHybrid()
    {
        setDevice();        
        setSmartphone();
        setTablet();
    }

    void displayHybrid()
    {
        cout << "hybrid device info";
        displayDevice();
        cout << "SIM Slots: " << simSlots << endl;
        cout << "Stylus Support: " << (stylusSupport ? "Yes" : "No") << endl;
    }
};

int main()
{
    HybridDevice hybrid;

    hybrid.setHybrid();
    hybrid.displayHybrid();

    return 0;
}