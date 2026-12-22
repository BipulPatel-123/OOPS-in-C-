// Demonstrate calling a protected base method.
// Expected output: 150
#include <iostream>
using namespace std;

class Account {
protected:
    int balance = 100;
    void deposit(int amount) { balance += amount; }
};
class Savings : public Account {
public:
    void add(int amount) { if (amount > 0) deposit(amount); }
    int getBalance() const { return balance; }
};
int main() {
    Savings s;
    s.add(50);
    cout << s.getBalance() << '\n';
}
