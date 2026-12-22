// Show controlled access to private base data.
// Expected output: 80
#include <iostream>
using namespace std;

class Record {
    int value;
public:
    explicit Record(int v) : value(v) {}
    int getValue() const { return value; }
};
class Report : public Record {
public:
    explicit Report(int v) : Record(v) {}
    void print() const { cout << getValue() << '\n'; }
};
int main() {
    Report r(80);
    r.print();
}
