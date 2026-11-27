---
name: cpp98-norm-check
description: Use when writing or reviewing C++ code in the 42-cpp repo to enforce C++98 and 42 Piscine rules (Orthodox Canonical Form, forbidden features, header guards, no using namespace std). Not for build or Makefile questions.
---

# C++98 / 42 norm check

Apply to every `.cpp`/`.hpp` touched. Report violations with `file:line`.

## Hard rules
- Standard is `-std=c++98`. Reject: `auto`, `nullptr`, `override`, `final`,
  range-based `for`, `std::string::pop_back`, `to_string`, `unique_ptr`,
  `<array>`, `<unordered_map>`, lambdas, `= default/delete`, `constexpr`.
- No `using namespace std;` anywhere. Write `std::cout`, `std::string`.
- No STL containers or `<algorithm>` before module 08. Use arrays/new[].
- No `printf`/`malloc`/`free`; use `std::cout`, `new`/`delete`.
- No `friend` and no non-const global state unless the subject allows it.
- Never put function bodies in headers (templates excepted).

## Orthodox Canonical Form (when the subject asks, or from module 02 on)
```cpp
class Foo {
public:
    Foo();                        // default ctor
    Foo(const Foo &other);        // copy ctor
    Foo &operator=(const Foo &o); // copy assignment: guard self-assign
    ~Foo();                       // virtual if the class is a base
};
```
- Base classes get a `virtual` destructor.
- Deep-copy any owned pointer in both the copy ctor and `operator=`.
- Initialise members in the initialiser list, in declaration order
  (`-Wshadow` and `-Werror` will flag the rest).

## Header hygiene
- Guards: `#ifndef FOO_HPP` / `#define FOO_HPP` / `#endif`.
- Include only what the header needs; forward-declare otherwise.
- Pass non-trivial objects by `const &`; mark getters `const`.

## Subject-specific checks
- Output messages (ctor/dtor traces) must match the subject wording.
- Abstract classes: pure virtual `= 0`, no instantiation in `main`.
- Polymorphism tests must delete through the base pointer.

## Verify
1. `make re` finishes with zero warnings.
2. `grep -rn "using namespace\|nullptr\|auto " src main.cpp` is empty.
3. Run under valgrind (see `build-and-smoke-test`): no leaks, no invalid reads.
