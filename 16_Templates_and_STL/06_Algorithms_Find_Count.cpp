// STL algorithms find count and accumulate
#include <iostream>
#include <cassert>
#include <algorithm>
#include <numeric>
#include <vector>

int main() {
    const std::vector<int> a{4, 2, 4, 8};
    auto pos = std::find(a.begin(), a.end(), 8);
    assert(pos != a.end());
    assert(std::count(a.begin(), a.end(), 4) == 2);
    assert(std::accumulate(a.begin(), a.end(), 0) == 18);
    std::cout << *pos << '\n';
}
