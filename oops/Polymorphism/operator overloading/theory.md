# Operator Overloading in C++

## 1. Definition
Operator overloading allows existing operators to work with user-defined data types (classes and objects).

Example: Using `+` to add two objects.

## 2. Syntax
```cpp
return_type operator symbol(arguments) {
    // code
}
```

## 3. Types
- **Member function:** Operator function defined inside the class.
- **Friend function:** Non-member function that can access private members.

## 4. Unary and Binary Operators
- Unary: Works on one operand (`++`, `--`, `!`).
- Binary: Works on two operands (`+`, `-`, `*`, `==`).

## 5. Prefix and Postfix
- Prefix: `++obj` – increments first, then returns.
- Postfix: `obj++` – returns old value, then increments.
- Postfix uses a dummy `int` parameter.

## 6. Operators That Cannot Be Overloaded
- `::` – Scope resolution
- `.` – Member access
- `.*` – Pointer-to-member access
- `?:` – Conditional operator
- `sizeof` – Size operator

## 7. Important Rules
1. Cannot create new operators.
2. Cannot change precedence or associativity.
3. Cannot change the number of operands.
4. At least one operand must be a user-defined type.
5. `=`, `[]`, `()`, and `->` must be overloaded as member functions.

## 8. Stream Operator Overloading
- `<<` – Insertion (output).
- `>>` – Extraction (input).
- Generally implemented using friend/non-member functions.
- Return stream references to support chaining.

## 9. Important Points
- Operator overloading is compile-time polymorphism.
- Member functions have an implicit `this` pointer.
- Friend functions do not have a `this` pointer.
- Function overload resolution selects the appropriate operator function.