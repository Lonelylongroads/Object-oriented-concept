#include <iostream>
using namespace std;
class Vehicle
{
public:
    Vehicle() { cout << "this is a vehicle\n"; }
};
class Car : public Vehicle
{
public:
    Car() { cout << "this vehicle is car\n"; }
};
class Bus : public Vehicle
{
public:
    Bus() { cout << "this vehicle is bus\n"; }
};
int main()
{
    Car obj1;
    Bus obj2;
    return 0;
}
