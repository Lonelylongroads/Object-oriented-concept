#include <iostream>
using namespace std;
class Vehicle
{
public:
    Vehicle() { cout << "this is a vehicle\n"; }
};
class Fare
{
public:
    Fare() { cout << "Fare of vehicle\n"; }
};
class Car : public Vehicle
{
public:
    Car() { cout << "this vehicle is car\n"; }
};
class Bus : public Vehicle, public Fare
{
public:
    Bus() { cout << "this vehicle is bus with Fare\n"; }
};
int main()
{
    Bus obj2;
    return 0;
}
