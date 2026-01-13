#include <cstdlib>  // atof
#include <iostream>
using std::abs, std::stod, std::cout, std::endl;

const double EPSILON = 0.0001;

int main(const int argc, const char* argv[]) {

    if (stod(argv[1]) < 0) {
        cout << "Input must be greater than 0" << endl;
        exit(1);
    }

    double original = stod(argv[1]);

    double upper = stod(argv[1]);
    double lower = 0;

    double guess = (upper + lower)/2;

    // This is the beginning of the logic loop
    double squared = guess * guess;

    while (squared > original + EPSILON || squared < original - EPSILON) {
        guess = (upper+lower)/2;
        if (guess*guess > stod(argv[1])) {
            upper = guess;
        }
        else {
            lower = guess;
        }
        squared = guess * guess;
        cout << guess << " (" << squared << ")" << endl;
    }
}
