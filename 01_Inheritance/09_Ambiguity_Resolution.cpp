// Explain scope resolution in multiple inheritance.
// Expected output:
// Printer
// Scanner
#include <iostream>
using namespace std;

class Printer {
public:
    void show() const { cout << "Printer\n"; }
};
class Scanner {
public:
    void show() const { cout << "Scanner\n"; }
};
class Device : public Printer, public Scanner {
public:
    void showBoth() const {
        Printer::show();
        Scanner::show();
    }
};
int main() {
    Device d;
    d.showBoth();
}
