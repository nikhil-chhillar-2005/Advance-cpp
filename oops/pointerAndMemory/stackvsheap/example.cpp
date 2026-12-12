
#include <iostream>
using namespace std;

int main() {

    // Stack allocation
    int x = 10;

    // Heap allocation
    int* ptr = new int(20);

    cout << "Stack variable: " << x << endl;
    cout << "Heap variable: " << *ptr << endl;

    // Deallocate heap memory
    delete ptr;
    ptr = nullptr;

    return 0;
}
