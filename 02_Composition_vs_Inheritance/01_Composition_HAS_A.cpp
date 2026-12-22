#include <iostream>
using namespace std;

class Engine {
public:
    void start() { cout << "Engine started\n"; }
};
class Car {
    Engine e;
public:
    void startCar() {
        e.start();
        cout << "Car started\n";
    }
};
int main() {
    Car c;
    c.startCar();
    return 0;
}
