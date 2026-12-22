// Combine abstract methods with shared functionality.
// Expected output: Report: Marks 87
#include <iostream>
using namespace std;

class Report {
public:
    void print() const {
        cout << "Report: ";
        content();
    }
    virtual void content() const = 0;
    virtual ~Report() = default;
};
class MarksReport : public Report {
public:
    void content() const override { cout << "Marks 87\n"; }
};
int main() {
    MarksReport r;
    r.print();
}
