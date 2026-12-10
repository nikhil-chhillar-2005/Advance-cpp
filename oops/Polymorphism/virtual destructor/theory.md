# Virtual Destructors

A **virtual destructor** is a destructor declared using the `virtual` keyword in the base class.

### Why is it needed?
When a derived-class object is deleted through a base-class pointer, a virtual destructor ensures that both the derived and base class destructors are called in the correct order.

### Syntax
```cpp
class Base {
public:
    virtual ~Base() {
        // cleanup
    }
};
```

### Key Points
1. Declare the base class destructor as `virtual` when deleting derived objects through base pointers.
2. Destructors execute in reverse order of construction.
3. A derived class destructor automatically becomes virtual if the base destructor is virtual.
4. Without a virtual base destructor, deleting a derived object through a base pointer causes **undefined behavior**.
5. Constructors cannot be virtual, but destructors can be virtual.

**Remember:** If a class is intended to be used polymorphically, its destructor should generally be virtual.