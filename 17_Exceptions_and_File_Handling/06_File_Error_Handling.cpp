// file input failure handling
#include <iostream>
#include <cassert>
#include <fstream>
#include <string>

int main(int argc, char** argv) {
    if (argc != 2) {
        std::cout << "Usage: demo <input-file>\n";
        return 0;
    }
    std::ifstream in(argv[1]);
    if (!in) {
        std::cerr << "Unable to open input file\n";
        return 1;
    }
    std::string line;
    int count = 0;
    while (std::getline(in, line)) ++count;
    if (in.bad()) return 1;
    std::cout << "Lines: " << count << '\n';
}
