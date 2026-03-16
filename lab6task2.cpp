#include <iostream>
using namespace std;

class Character
{
protected:
    int health;
    int damage;

public:
    Character(int h, int d)
    {
        health = h;
        damage = d;
    }

    void display()
    {
        cout << "Health: " << health << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Enemy : public Character
{
public:
    Enemy(int h, int d) : Character(h, d) {}

    void display()
    {
        cout << " enmy Stats" << endl;
        Character::display();
    }
};

class Player : public Character
{
public:
    Player(int h, int d) : Character(h, d) {}

    void display()
    {
        cout << "player stats" << endl;
        Character::display();
    }
};

class Wizard : public Player
{
private:
    int magicPower;
    string spell;

public:
    Wizard(int h, int d, int mp, string sp) : Player(h, d)
    {
        magicPower = mp;
        spell = sp;
    }

    void display()
    {
        cout << "Wizard Stat" << endl;
        Player::display();
        cout << "Magic powr: " << magicPower << endl;
        cout << "Sspell: " << spell << endl;
    }
};

int main()
{
    int health, damage, magicPower;
    string spell;

    cout << "Eter Wizard Health: ";
    cin >> health;

    cout << "Eter Wizard Damage: ";
    cin >> damage;

    cout << "Eter Magic Power: ";
    cin >> magicPower;

    cout << "Eter Spell Name: ";
    cin >> spell;

    Wizard w(health, damage, magicPower, spell);

    cout << endl;
    w.display();

    return 0;
}