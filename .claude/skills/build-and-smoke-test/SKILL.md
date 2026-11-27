---
name: build-and-smoke-test
description: Use when verifying a 42-cpp exercise works before submission or commit - strict build, relink check, manual test patterns for main.cpp, and valgrind leak checks. The repo has no test framework.
---

# Build and smoke-test an exercise

There is no test runner, so verification is a build plus a manual run.

## 1. Clean strict build
```bash
cd module-XX/exYY
make fclean && make
```
Must produce zero warnings (`-Wall -Wextra -Werror -std=c++98`). A failure in
`make` is a failure of the exercise.

## 2. Relink check (42 rule)
```bash
make && make      # second run must not recompile or relink
```
If it recompiles, a Makefile rule has a wrong dependency or phony target.

## 3. Exercise the code through main.cpp
Extend `main.cpp` with the subject's sample plus your own cases:
- Copy: `Foo b(a);` then change `a` and confirm `b` is unaffected (deep copy).
- Assignment: `b = a;`, including self-assignment `a = a;`.
- Polymorphism: `Base *p = new Derived(); p->method(); delete p;`
  (destructor chain must print in the right order).
- Edge cases for the subject: empty input, boundaries, invalid values,
  and exceptions where used (catch by `const &`).
- Arrays of base pointers: delete each element, then the array.

Compare the output with the subject's expected output where one is given.

## 4. Leaks and memory errors
```bash
valgrind --leak-check=full --show-leak-kinds=all --error-exitcode=1 ./exYY
```
Expect "All heap blocks were freed" and 0 errors. If valgrind is missing:
`sudo pacman -S valgrind`, or use `g++ -fsanitize=address,undefined` in a
throwaway build (never commit sanitizer flags to the Makefile).

## 5. Cleanup
`make fclean` before committing, so `objs/` and the binary are not tracked.
