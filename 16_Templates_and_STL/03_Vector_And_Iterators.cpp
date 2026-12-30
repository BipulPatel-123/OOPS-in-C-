// vector traversal with iterators
#include <iostream>
#include <cassert>
#include <vector>

int main() {
    std::vector<int> marks{70, 80, 90};
    marks.push_back(60);
    int sum = 0;
    for (auto it = marks.begin(); it != marks.end(); ++it) sum += *it;
    assert(marks.size() == 4 && sum == 300);
    std::cout << sum << '\n';
}
