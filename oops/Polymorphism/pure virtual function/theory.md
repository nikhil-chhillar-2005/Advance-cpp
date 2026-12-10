# Pure Virtual Functions and Abstract Classes

### 1. Pure Virtual Function

A **pure virtual function** is a virtual function that has no required implementation in the base class and must be overridden by derived classes to make them concrete.

**Syntax:**
```cpp
virtual void display() = 0;
```

The `= 0` makes the function pure virtual.

### 2. Abstract Class

A class containing at least one pure virtual function is called an **abstract class**.

Example:
```cpp
class Shape {
public:
    virtual void area() = 0;
};
```

### 3. Important Rules

1. We cannot create objects of an abstract class.
2. We can create pointers and references of an abstract class.
3. A derived class must override all inherited pure virtual functions to become a concrete class.
4. If it does not override all pure virtual functions, it also remains abstract.
5. Constructors cannot be virtual, but an abstract class can have constructors.
6. An abstract class can have normal functions, data members and constructors.
7. A pure virtual function can also have a definition outside the class.

### 4. Key Difference

| Virtual Function | Pure Virtual Function |
|---|---|
| Uses `virtual` | Uses `virtual` and `= 0` |
| Can have a base implementation | Does not require a base implementation |
| Base class can be concrete | Makes the class abstract |

**Remember:** An abstract class provides a common interface, while derived classes provide the required implementations.