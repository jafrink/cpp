#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    // ask user for input
    cout << "Enter three integers: ";
    cin >> a >> b >> c;

    // dynamic memory (pointers)
    int* p1 = new int(a);
    int* p2 = new int(b);
    int* p3 = new int(c);

    // display values and pointers
    cout << "\nVariables:\n";
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    cout << "\nPointers:\n";
    cout << "*p1 = " << *p1 << endl;
    cout << "*p2 = " << *p2 << endl;
    cout << "*p3 = " << *p3 << endl;

    // free memory
    delete p1;
    delete p2;
    delete p3;

    return 0;
}