#include <cstdlib>
#include <iostream>
using std::cout, std::endl;
//  :)
int prod(int a, int b) {
    return a * b;
}


int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cerr << "Usage: " << argv[0] << " <num1> <num2>" << std::endl;
        return 1;
    }
    std::cout << prod(std::atoi(argv[1]), std::atoi(argv[2])) << std::endl;
    return 0;
}