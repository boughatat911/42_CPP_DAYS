#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() {
        cout << "This is a Vehicle" << endl;
    }
	void test()
	{
		cout << "ayayy" << endl;
	}
};

class Car : public Vehicle {
public:
    Car() {
        cout << "This Vehicle is Car" << endl;
    }
};
class WaterVehicle : public Car
{
  public:
    WaterVehicle()
    {
        cout << "WaterVehicle" << endl;
    }
};

int main() {
   
    WaterVehicle obj;
	obj.test();
    return 0;
}