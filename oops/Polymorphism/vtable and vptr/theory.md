# Vtable and Vptr

### 1. Vtable (Virtual Table)

A **Vtable** is a compiler-generated table that stores addresses of virtual functions of a class.

- It is associated with classes containing virtual functions.
- It helps implement runtime polymorphism.
- Derived classes have a Vtable containing the appropriate virtual function entries.

### 2. Vptr (Virtual Pointer)

A **Vptr** is a hidden pointer maintained by the compiler inside an object of a class with virtual functions.

- It points to the class's Vtable.
- It helps identify which virtual function should execute at runtime.
- Each polymorphic object generally has its own Vptr.

### 3. How They Work

1. A class has virtual functions.
2. The compiler generates a Vtable for the class.
3. Each object contains a hidden Vptr.
4. The Vptr points to the appropriate Vtable.
5. When a virtual function is called through a base pointer or reference, the correct function is selected at runtime.

### 4. Important Points

- Vtable and Vptr are implementation details, not features explicitly mandated by the C++ standard.
- Vtable generally stores function addresses or equivalent dispatch information.
- Vptr is stored inside the object.
- A class without virtual functions generally does not need a Vptr.
- Exact Vtable and Vptr implementation may vary between compilers.

**Remember:** Vtable stores virtual function information; Vptr points to the Vtable.