#include <cstdlib>
#include <iostream>
#include <fstream>

using namespace std;


int reformatLines(string input, string output) {
    string token;
    ifstream inFile(input);
    ofstream outFile(output);

    string first;
    string last;

    float num1;
    float num2;

    int n = 0;

    while (inFile >> token) {
        if (n % 4 == 0) {
            first = token;
        } else if (n % 4 == 1) {
            last = token;
        } else if (n % 4 == 2) {
            num1 = stof(token);
        } else if (n % 4 == 3) {
            num2 = stof(token);
            float factoredIn = num1 * num2;
            outFile << last << ", " << first << ": " << factoredIn << endl;
        }
        n++;
    }
    return 0;
}

int main(int argc, char* argv[]) {
    string input1 = argv[1];
    string input2 = argv[2];
    reformatLines(input1, input2);
}