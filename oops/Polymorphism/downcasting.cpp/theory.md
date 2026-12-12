# Downcasting in C++

Downcasting is the process of converting a base class pointer or reference into a derived class pointer or reference.

- It converts a base class pointer into a derived class pointer.
- It is generally performed explicitly.
- It is not always safe because the base pointer may not point to an object of the target derived class.
- `dynamic_cast` provides runtime type checking and is commonly used for safe downcasting.
- `static_cast` can also perform downcasting, but it does not check the actual object type.

**Syntax:**
```cpp
Derived* ptr = dynamic_cast<Derived*>(basePtr);
```

For `dynamic_cast` with pointers, the base class must be polymorphic (have at least one virtual function).