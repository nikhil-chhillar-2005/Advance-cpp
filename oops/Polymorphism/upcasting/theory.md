# Upcasting in C++

Upcasting is the process of converting a derived class pointer or reference into a base class pointer or reference.

- It is performed implicitly by the compiler.
- It is always safe in public inheritance.
- It allows derived class objects to be accessed through a base class interface.
- It is commonly used in runtime polymorphism.

**Syntax:**
```cpp
Derived d;
Base* ptr = &d;
```

Here, a base class pointer points to a derived class object.