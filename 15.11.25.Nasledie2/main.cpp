#include <iostream>
#include <string>
using namespace std;

class Transport
{
protected:
    string title;
    string color;
    double velocity;
    int capacity;
public:
    Transport() { velocity = 0.0; capacity = 0; }
    Transport(string t, string c, double v, int cap)
    {
        title = t;
        color = c;
        velocity = v;
        capacity = cap;
    }

    void SetTitle(string t)
    {
        title = t;
    }
    string GetTitle()
    {
        return title;
    }

    void SetColor(string c)
    {
        color = c;
    }
    string GetColor()
    {
        return color;
    }

    void SetVelocity(double v)
    {
        velocity = v;
    }
    double GetVelocity()
    {
        return velocity;
    }

    void SetCapacity(int cap)
    {
        capacity = cap;
    }
    int GetCapacity()
    {
        return capacity;
    }

    virtual void Print()
    {
        cout << "Title: " << title << "\tColor: " << color << "\tVelocity: " << velocity << "\tCapacity: " << capacity << endl;
    }
};

class Truck : public Transport
{
    int cargoLoad;
public:
    Truck() {}
    Truck(string t, string c, double v, int cap, int cl) : Transport(t, c, v, cap)
    {
        cargoLoad = cl;
    }

    void Print()
    {
        Transport::Print();
        cout << "\tCargo Load: " << cargoLoad << " tons" << endl;
    }
};

class Airplane : public Transport
{
    int engineCount;
public:
    Airplane() {}
    Airplane(string t, string c, double v, int cap, int ec) : Transport(t, c, v, cap)
    {
        engineCount = ec;
    }

    void Print()
    {
        Transport::Print();
        cout << "\tEngines: " << engineCount << endl;
    }
};

class Ship : public Transport
{
    int deckCount;
public:
    Ship() {}
    Ship(string t, string c, double v, int cap, int dc) : Transport(t, c, v, cap)
    {
        deckCount = dc;
    }

    void Print()
    {
        Transport::Print();
        cout << "\tDecks: " << deckCount << endl;
    }
};

class Car : public Transport
{
    int doorCount;
public:
    Car() {}
    Car(string t, string c, double v, int cap, int dc) : Transport(t, c, v, cap)
    {
        doorCount = dc;
    }

    void Print()
    {
        Transport::Print();
        cout << "\tDoors: " << doorCount << endl;
    }
};

class Bicycle : public Transport
{
    int pedalCount;
public:
    Bicycle() {}
    Bicycle(string t, string c, double v, int cap, int pc) : Transport(t, c, v, cap)
    {
        pedalCount = pc;
    }

    void Print()
    {
        Transport::Print();
        cout << "\tPedals: " << pedalCount << endl;
    }
};

int main()
{
    Truck truck("Heavy Truck", "Green", 120.5, 2, 20);
    truck.Print();

    Airplane plane("Jet", "White", 900, 150, 4);
    plane.Print();

    Ship vessel("Cruise Ship", "Blue", 30, 2000, 10);
    vessel.Print();

    Car car("Sedan", "Black", 180, 5, 4);
    car.Print();

    Bicycle bike("Mountain Bike", "Red", 25, 1, 2);
    bike.Print();
}