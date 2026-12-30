// map lookup of student records
#include <iostream>
#include <cassert>
#include <map>
#include <string>

int main() {
    std::map<int, std::string> students;
    students.emplace(101, "Asha");
    students.emplace(102, "Ravi");
    auto duplicate = students.emplace(101, "Other");
    assert(!duplicate.second && students.at(101) == "Asha");
    auto missing = students.find(999);
    assert(missing == students.end());
    for (const auto& entry : students) std::cout << entry.first << ' ' << entry.second << '\n';
}
