// value reference and address passing
#include <iostream>
#include <cassert>


void byValue(int n) { ++n; }
void byReference(int& n) { ++n; }
void byAddress(int* n) { if (n) ++*n; }
int main() {
    int n = 10;
    byValue(n); assert(n == 10);
    byReference(n); assert(n == 11);
    byAddress(&n); assert(n == 12);
    byAddress(nullptr);
    std::cout << n << '\n';
}
