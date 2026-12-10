# Function Overriding in C++

## 1. Definition
Function overriding occurs when a derived class provides its own implementation of a function already defined in the base class.

## 2. Conditions
1. Inheritance must be present.
2. Function names must be the same.
3. Parameter lists must match.
4. Return types must be identical or covariant where permitted.
5. Base function must be virtual for runtime polymorphism.

## 3. Override Keyword
- Used in the derived class.
- Ensures that a function correctly overrides a virtual base-class function.
- Compiler generates an error if overriding is incorrect.

## 4. Function Hiding
When a derived class declares a function with the same name as a base-class function, it can hide the base-class overloads.

Use `Base::function()` to access the hidden base-class function.

## 5. Overloading vs Overriding

| Overloading | Overriding |
|-------------|------------|
| Same name, different parameters | Same name and parameters |
| Inheritance not required | Inheritance required |
| Compile-time polymorphism | Runtime polymorphism with virtual functions |
| Virtual not required | Base function must be virtual for runtime dispatch |

## 6. Important Keywords
- `virtual`: Enables runtime dispatch.
- `override`: Verifies correct overriding.
- `final`: Prevents further overriding.

## 7. Important Points
1. Overriding requires inheritance.
2. Runtime polymorphism requires virtual functions.
3. Virtual functions support dynamic binding.
4. A derived function can hide base-class overloads.
5. Virtual functions remain virtual in derived classes.
6. Covariant return types are permitted for certain pointer/reference returns.
