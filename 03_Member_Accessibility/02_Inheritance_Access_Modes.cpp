#include <iostream>
using namespace std;

class Base {
public:
    int x = 10;
protected:
    int y = 20;
private:
    int z = 30;
};
class PublicChild : public Base {
public:
    void show() { cout << x << ' ' << y << '\n'; }
};
class ProtectedChild : protected Base {
public:
    void show() { cout << x << ' ' << y << '\n'; }
};
class PrivateChild : private Base {
public:
    void show() { cout << x << ' ' << y << '\n'; }
};
int main() {
    PublicChild a;
    ProtectedChild b;
    PrivateChild c;
    a.show();
    cout << a.x << '\n';
    b.show();
    c.show();
    // b.x and c.x are not publicly accessible.
    return 0;
}
