#include <iostream>
using namespace std;

class Position
{
protected:
    float x, y, z;

public:
    void setPosition()
    {
        cout << "Enter X coordinate: ";
        cin >> x;
        cout << "Enter Y coordinate: ";
        cin >> y;
        cout << "Enter Z coordinate: ";
        cin >> z;
    }

    void displayPosition()
    {
        cout << "Position -> X: " << x << ", Y: " << y << ", Z: " << z << endl;
    }
};

class Health
{
protected:
    int hp;

public:
    void setHealth()
    {
        cout << "Enter Health Points: ";
        cin >> hp;
    }

    void displayHealth()
    {
        cout << "Health Points: " << hp << endl;
    }
};

class Character : public Position, public Health
{
private:
    string name;

public:
    void setCharacter()
    {
        cout << "Enter Character Name: ";
        cin >> name;
        setPosition();   
        setHealth();    
    }

    void displayCharacter()
    {
        cout << "\n--- Character Stats ---\n";
        cout << "Name: " << name << endl;
        displayPosition(); 
        displayHealth();    }
};

int main()
{
    Character hero;

    hero.setCharacter();
    hero.displayCharacter();

    return 0;
}