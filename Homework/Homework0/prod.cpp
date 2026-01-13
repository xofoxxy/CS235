#include <cstdlib>
#include <iostream>
using namespace std;
//  :)
double prod(double a, double b) {
    return a * b;
}


int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cerr << "prod requires 2 arguments" << std::endl;
        return 1;
    }
    cout << argv[1] << " * " << argv[2]  << " = " << prod(stod(argv[1]), stod(argv[2])) << endl;
    return 0;
}