#include <iostream>
#include <string>
#include <fstream>

using namespace std;


void head(istream& input, int n) {
    string line = "";
    for (int i = 0; i < n; i++) {
        if (getline(input, line)) {
            cout << line << "\n";
        }
        else {break;}
    }
}


int main(int argc, char const* argv[]) {
    if (argc == 1) {
        head(cin, 10);
    } else if (argc == 2) {
        string input = argv[1];
        if (input[0] == '-') {
            input.erase(0, 1);
            head(cin, stoi(input));
        } else {
            ifstream file(argv[1]);
            if (!file) {
                cout << "ERROR: can't open " << argv[1] << endl;
            }
            head(file, 10);
        }
    } else if (argc == 3) {
        string input = argv[1];
        input.erase(0,1);

        ifstream file(argv[2]);

        if (!file) {
            cout << "ERROR: can't open " << argv[2] << endl;
        }

        head(file, stoi(input));
    }
    // head(stream, n);
    return 0;
}
