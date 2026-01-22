#include <cstdlib>
#include <iostream>
#include <sstream>
#include <fstream>

using namespace std;


int longest_line(string file) {

    ifstream inFile(file);

    string line = "";
    string longestLine = "";
    string token;
    int lengthToBeat = 0;

    while (getline(inFile, line)) {
        int length = 0;
        istringstream ss(line);
        while (ss >> token) {
            length += 1;
        }
        if (length > lengthToBeat) {
            lengthToBeat = length;
            longestLine = line;
        }
    }
    cout << longestLine << endl;
    return 0;
}


int main(int argc, char* argv[]) {
    string input = argv[1];
    longest_line(input);
    return 0;
}