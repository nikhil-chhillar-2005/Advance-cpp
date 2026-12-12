# Pointer Arithmetic in C++

Pointer arithmetic allows us to perform arithmetic operations on pointers to access different memory locations, mainly elements of an array.

### Supported Operations

1. `ptr++` – Moves pointer to the next element.
2. `ptr--` – Moves pointer to the previous element.
3. `ptr + n` – Moves pointer forward by n elements.
4. `ptr - n` – Moves pointer backward by n elements.
5. `ptr2 - ptr1` – Gives the number of elements between two pointers within the same array.

### Important Concept

Pointer arithmetic depends on the data type.

For example, if an integer occupies 4 bytes:

- `ptr++` increases the address by 4 bytes.
- `ptr + 2` increases the address by 8 bytes.

**Formula:**

New Address = Current Address + (n × sizeof(data_type))

### Important Points
- Pointer arithmetic is commonly used with arrays.
- Pointer arithmetic is valid within an array and one position past its end.
- Dereferencing a one-past-the-end pointer is invalid.
- Adding two pointers or multiplying pointers is not allowed.