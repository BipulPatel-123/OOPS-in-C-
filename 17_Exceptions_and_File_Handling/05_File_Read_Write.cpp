// writing and reading a supplied file path
#include <iostream>
#include <cassert>
#include <fstream>
#include <string>
#include <stdexcept>

int main(int argc, char** argv) {
    if (argc != 2) {
        std::cout << "Usage: demo <new-output-file>\n";
        return 0;
    }
    // Reject an existing readable file rather than overwrite it.
    if (std::ifstream(argv[1])) {
        std::cerr << "File already exists\n";
        return 1;
    }
    {
        std::ofstream out(argv[1]);
        if (!out) throw std::runtime_error("Unable to open output");
        out << "101 Asha\n";
    }
    std::ifstream in(argv[1]);
    int roll; std::string name;
    if (!(in >> roll >> name)) throw std::runtime_error("Unable to read record");
    assert(roll == 101 && name == "Asha");
    std::cout << roll << ' ' << name << '\n';
}
