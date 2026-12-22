// Demonstrate runtime polymorphism through a reference.
// Expected output: Email notification
#include <iostream>
using namespace std;

class Notification {
public:
    virtual void send() const { cout << "Notification\n"; }
    virtual ~Notification() = default;
};
class Email : public Notification {
public:
    void send() const override { cout << "Email notification\n"; }
};
void notify(const Notification& n) { n.send(); }
int main() {
    Email e;
    notify(e);
}
