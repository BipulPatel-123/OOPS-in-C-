// Add multiple inheritance result calculation.
// Expected output: 90
#include <iostream>
using namespace std;

class Theory {
protected:
    int theory = 60;
};
class Practical {
protected:
    int practical = 30;
};
class Result : public Theory, public Practical {
public:
    int total() const { return theory + practical; }
};
int main() {
    Result r;
    cout << r.total() << '\n';
}
