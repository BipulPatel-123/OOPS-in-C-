# OOP in C++ — Unit 04

Topic-wise, standalone C++ programs based on **OOPP Unit-04 Notes** (39 pages).

## Topics

| Folder | Topic | Programs |
|---|---|---:|
| `01_Inheritance` | Single, multilevel, multiple, hierarchical | 4 |
| `02_Composition_vs_Inheritance` | HAS-A and IS-A | 2 |
| `03_Member_Accessibility` | Public, protected, private, inheritance modes | 2 |
| `04_Constructors_and_Destructors` | Initialization, invocation, execution order | 6 |
| `05_Function_Overriding` | Function hiding and virtual overriding | 2 |
| `06_Runtime_Polymorphism` | Payment example | 1 |
| `07_Base_Class_Pointers` | Pointers and virtual dispatch | 3 |
| `08_Pure_Virtual_Functions` | Pure virtual method examples | 2 |
| `09_Abstract_Classes` | Abstract shape | 1 |
| `10_Virtual_Destructors` | Safe derived-object deletion | 1 |
| `11_Virtual_Function_Rules` | Matching signatures and private virtual overrides | 2 |

**Total: 26 independent C++ programs.**

## Run a program

Each `.cpp` file has its own `main()`. Compile **one at a time** with a C++11-or-later compiler.

```bash
g++ -std=c++17 "01_Inheritance/01_Single_Inheritance.cpp" -o demo
./demo
```

On Windows Command Prompt, use `demo.exe` instead of `./demo`.

## Notes

- The examples follow the topics in the provided Unit 04 PDF, sometimes with small formatting and correctness improvements.
- `override` applies to virtual function overriding; same-named non-virtual methods hide base methods.
- Rules such as “constructors cannot be virtual” and “static member functions cannot be virtual” are explained here rather than supplied as deliberately uncompilable examples.
- Source pages: inheritance (3–7), composition (10–12), accessibility (13–18), constructors/destructors (18–24), overriding and polymorphism (25–28), pointers (29–30), pure virtual and abstract classes (30–33), virtual destructors and rules (34–39).

