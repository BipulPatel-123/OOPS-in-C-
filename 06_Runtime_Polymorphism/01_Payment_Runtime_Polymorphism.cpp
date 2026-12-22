#include <iostream>
using namespace std;

class Payment {
public:
    virtual void pay() { cout << "General payment\n"; }
    virtual ~Payment() = default;
};
class UPI : public Payment {
public:
    void pay() override { cout << "Payment through UPI\n"; }
};
class Card : public Payment {
public:
    void pay() override { cout << "Payment through Card\n"; }
};
int main() {
    UPI u;
    Card c;
    Payment* ptr = &u;
    ptr->pay();
    ptr = &c;
    ptr->pay();
    return 0;
}
