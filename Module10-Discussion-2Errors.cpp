// Kristoffer Carlino
// C++ 310
// Dr. Robert Flowers
// 2 intentional errors program - M10 Discussion
#include <iostream>
using namespace std;

int main() {
    int* ptr;          // pointer declared but never initialized
    int a = 5;

    // ERROR #1: Using an uninitialized pointer (undefined behavior)
    cout << "Value at ptr: " << *ptr << endl;

    ptr = &a;
    cout << "Value of a: " << *ptr << endl;

    // ERROR #2: Attempting to assign an address to a literal value
    &a = ptr;   // invalid: cannot assign to an rvalue

    cout << "Program finished!" << endl;
    return 0;
}
