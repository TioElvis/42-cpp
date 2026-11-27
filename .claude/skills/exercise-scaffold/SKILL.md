---
name: exercise-scaffold
description: Use when starting a new exercise (exNN) or module in the 42-cpp repo, to create the directory layout, a Makefile matching the repo style, and skeleton Orthodox Canonical Form class files.
---

# Scaffold a new exercise

## 1. Layout
```
module-NN/exNN/
  main.cpp
  Makefile
  src/ClassName.cpp
  src/ClassName.hpp
```
Copy the Makefile from the most recent exercise (for example
`module-04/ex02/Makefile`) instead of writing one. It uses the repo's colored
emoji output and the `objs/` directory.

## 2. Makefile edits (only these)
- `NAME` = exercise name (`exNN`) or the binary name the subject requires.
- `FILES` = explicit list: `main.cpp` plus each `src/*.cpp`. No wildcards.
- Keep: `FLAGS = -Wall -Wextra -Werror -std=c++98 -Wshadow -Wno-shadow`,
  targets `all clean fclean re`, and `.PHONY`.
- Add the new `src/X.cpp` to `FILES` whenever you add a class (a forgotten
  file shows up as a linker error).

## 3. Class skeleton (Orthodox Canonical Form)
`src/ClassName.hpp`
```cpp
#ifndef CLASSNAME_HPP
#define CLASSNAME_HPP

#include <string>

class ClassName {
private:
    std::string _name;
public:
    ClassName();
    ClassName(const ClassName &other);
    ClassName &operator=(const ClassName &other);
    virtual ~ClassName();
};

#endif
```
`src/ClassName.cpp`
```cpp
#include "ClassName.hpp"
#include <iostream>

ClassName::ClassName() : _name("") {}
ClassName::ClassName(const ClassName &o) : _name(o._name) {}
ClassName &ClassName::operator=(const ClassName &o) {
    if (this != &o)
        _name = o._name;
    return *this;
}
ClassName::~ClassName() {}
```
- Drop `virtual` for classes that are never a base.
- Add the ctor/dtor trace messages only if the subject requires them.
- Private members use a `_` prefix.

## 4. Verify
`cd module-NN/exNN && make re && ./exNN` builds with no warnings.
