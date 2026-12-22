#include <iostream>
using namespace std;

class Parent {
public:
    int a = 10;
protected:
    int b = 20;
private:
    int c = 30;
};
class Child : public Parent {
public:
    void display() {
        cout << "Public: " << a << '\n';
        cout << "Protected: " << b << '\n';
        // c is private in Parent and cannot be accessed here.
    }
};
int main() {
    Child obj;
    obj.display();
    cout << obj.a << '\n';
    // obj.b and obj.c are not publicly accessible.
    return 0;
}
