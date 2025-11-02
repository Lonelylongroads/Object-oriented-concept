#include <iostream>
using namespace std;
class Vehicle
{
public:
    Vehicle() { cout << "this is a vehicle\n"; }
};
class FourWheeler
{
public:
    FourWheeler() { cout << "this is a four wheeler\n"; }
};
class Car : public Vehicle, public FourWheeler
{
public:
    Car() { cout << "this four wheeler vehicle is a car\n"; }
};
int main()
{
    Car obj;
    return 0;
}
