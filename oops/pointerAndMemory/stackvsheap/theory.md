# Stack vs Heap Memory in C++

Memory in C++ is mainly divided into Stack and Heap.

### 1. Stack Memory
- Stores local variables and function call information.
- Memory allocation and deallocation are automatic.
- Follows LIFO (Last In, First Out).
- Generally faster than heap allocation.
- Has limited memory.

### 2. Heap Memory
- Used for dynamic memory allocation.
- Memory is allocated using `new` and released using `delete`.
- Memory management is the programmer's responsibility when using raw pointers.
- Generally larger than stack memory.
- Allocation is comparatively slower.

### Key Differences

| Stack | Heap |
|---|---|
| Automatic allocation | Dynamic allocation |
| Automatic deallocation | Manual with `new/delete` |
| Faster allocation | Comparatively slower |
| Limited size | Generally larger |
| LIFO structure | No LIFO requirement |