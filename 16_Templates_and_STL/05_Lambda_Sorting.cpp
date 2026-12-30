// lambda comparator for sorting objects
#include <iostream>
#include <cassert>
#include <algorithm>
#include <vector>

struct Student { int roll, marks; };
int main() {
    std::vector<Student> students{{3, 80}, {1, 90}, {2, 80}};
    std::sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.marks != b.marks) return a.marks > b.marks;
        return a.roll < b.roll;
    });
    assert(students[0].roll == 1 && students[1].roll == 2);
    for (const auto& s : students) std::cout << s.roll << ' ' << s.marks << '\n';
}
