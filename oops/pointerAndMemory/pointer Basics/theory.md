# Pointers in C++

A pointer is a variable that stores the memory address of another variable.

### Important Operators

1. `&` (Address-of Operator): Returns the memory address of a variable.
2. `*` (Dereference Operator): Accesses the value stored at the address held by a pointer.

### Declaration Syntax

```cpp
int x = 10;
int* ptr = &x;
```

- `x` stores the value 10.
- `&x` gives the address of x.
- `ptr` stores the address of x.
- `*ptr` accesses the value of x.

### Important Points
- Pointers have their own memory addresses.
- Pointer type determines the type of object they point to.
- An uninitialized pointer is dangerous.
- Use `nullptr` to represent a pointer that points to no object.