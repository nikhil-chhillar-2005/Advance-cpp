
# Function Overloading in C++

## 1. Definition
Function overloading allows multiple functions
to have the same name but different parameters.

## 2. Types
1. Different number of parameters
2. Different types of parameters
3. Different order of parameters

## 3. Important Rules
- Return type alone cannot overload functions.
- Functions must have different parameter lists.
- Compiler resolves overloaded functions at compile time.

## 4. Example
cpp
#include <iostream>
using namespace std;

void fun(int x) {
    cout << x;
}

void fun(double x) {
    cout << x;
}
```

## 5. Important Interview Questions
- Can we overload by return type?
- What is overload resolution?
- What is an ambiguous function call?
