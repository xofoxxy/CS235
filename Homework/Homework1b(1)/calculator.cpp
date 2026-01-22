#include <iostream>
#include <cstdlib>

using std::cin;
using std::cout;
using std::endl;
using std::stoi;
using std::string;
using std::getline;

int main(const int argc, const char* argv[]) {
    string input = " ";
    while (input != "") {
        cout << "operation: ";
        getline(cin, input);
        int left = 0, right = 0;

        if (input == "add") {
            cout << "left operand: ";
            getline(cin, input);
            left = stoi(input);
            cout << "right operand: ";
            getline(cin, input);
            right = stoi(input);
            cout << left + right << endl;
        } else if (input == "subtract") {
            cout << "left operand: ";
            getline(cin, input);
            left = stoi(input);
            cout << "right operand: ";
            getline(cin, input);
            right = stoi(input);
            cout << left - right << endl;
        } else if (input == "multiply") {
            cout << "left operand: ";
            getline(cin, input);
            left = stoi(input);
            cout << "right operand: ";
            getline(cin, input);
            right = stoi(input);
            cout << left * right << endl;
        } else if (input == "divide") {
            cout << "left operand: ";
            getline(cin, input);
            left = stoi(input);
            cout << "right operand: ";
            getline(cin, input);
            right = stoi(input);
            cout << left / right << endl;
        } else if (input == "mod") {
            cout << "left operand: ";
            getline(cin, input);
            left = stoi(input);
            cout << "right operand: ";
            getline(cin, input);
            right = stoi(input);
            cout << left % right << endl;
        } else if (input == "") {
            exit(0);
        } else {
            cout << input << " isn't a valid operation" << endl;
        }
    }
}