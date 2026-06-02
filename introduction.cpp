#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
  public: 
    string brand = "Ford";
    string brand1 = "xyz";
    void honk() {
      cout << "Tuut, tuut! \n" ;
    }
    void honk1() {
    cout << "beep\n" ;
    }
};

// Derived class
class Car: public Vehicle {
  public: 
    string model = "Mustang";
};

class train: public Vehicle {
  public:
    string model = "steam engine";
};

int main() {
  Car myCar;
  myCar.honk();
  cout << myCar.brand + " " + myCar.model;
  train mytrain;
  train.honk1();
  cout << mytrain.brand1+ " " +mytrain.model;
  return 0;
}