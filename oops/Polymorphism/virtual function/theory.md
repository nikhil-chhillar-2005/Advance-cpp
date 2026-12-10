# Virtual Functions in C++

## 1. Definition
A virtual function is a member function of a base class that can be overridden in a derived class to achieve runtime polymorphism.

It is declared using the `virtual` keyword.

## 2. Syntax
```cpp
virtual void show();
```

## 3. Important Properties
1. Declared using the `virtual` keyword.
2. Must be a non-static member function.
3. Supports runtime polymorphism through base-class pointers and references.
4. Constructors cannot be virtual.
5. Destructors can be virtual.
6. Static functions cannot be virtual.
7. Friend functions cannot be virtual.
8. Virtual functions support dynamic binding.

## 4. Without Virtual Keyword
Function calls are resolved using static binding based on the pointer or reference's static type.

## 5. With Virtual Keyword
Function calls are resolved through virtual dispatch using the actual object's dynamic type.

## 6. Important Terms
- **Dynamic Binding:** Function selection at runtime.
- **Static Binding:** Function selection at compile time.
- **Base Pointer:** Pointer of base class pointing to a derived object.
- **Override:** Redefining a virtual function in a derived class.

## 7. Important Points
- Virtual functions enable runtime polymorphism.
- A virtual function can be overridden multiple times.
- Once virtual, a function remains virtual in derived classes.
- A base-class pointer or reference can invoke the derived implementation.