#include <cstdlib>
#include <iostream>

using std::cout, std::endl, std::stoi;

int main(const int argc, const char* argv[]) {
    if (argc != 2) {
        cout << "Invalid usage" << endl;
        exit(1);
    }
    int current = stoi(argv[1]);
    while (current != 1) {
        cout << current << endl;
        if (current % 2 != 0) {
            current *= 3;
            current += 1;
        }
        else {
            current /= 2;
        }
    }
    cout << current << endl;
}

