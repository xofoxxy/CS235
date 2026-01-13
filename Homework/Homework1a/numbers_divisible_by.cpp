#include <cstdlib>
#include <iostream>

using std::cout, std::endl, std::stoi;
// :D

int main(const int argc, const char* argv[]){
     int first = stoi(argv[1]);
     int second = stoi(argv[2]);
     int divisor = stoi(argv[3]);

     int current = first;

     signed int direction_bit = 0;

     if (first > second) {
          direction_bit = -1;
     } else if (first < second) {
          direction_bit = 1;
     } else if (direction_bit == 0) {
          exit(1);
     }

     if (current % divisor == 0) {
          cout << current << endl;
     }
     while (current != second) {
          current += direction_bit;
          if (current % divisor == 0) {
               cout << current << endl;
          }
     }
}

