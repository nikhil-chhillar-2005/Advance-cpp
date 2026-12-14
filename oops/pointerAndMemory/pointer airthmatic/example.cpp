
#include <iostream>
using namespace std;

int main() {

    int arr[] = {10, 20, 30, 40};

    int* ptr = arr;

    cout << "Value: " << *ptr << endl;

    ptr++;

    cout << "After ptr++: " << *ptr << endl;

    ptr = ptr + 2;

    cout << "After ptr + 2: " << *ptr << endl;

    // ptr--;

    cout << "After ptr--: " << *ptr << endl;

    return 0;
}
