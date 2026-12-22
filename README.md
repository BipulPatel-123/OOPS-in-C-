# OOP in C++ — Unit 04

Topic-wise, standalone C++ programs based on the topics in **OOPP Unit-04 Notes** (39 pages), plus original practice exercises.

## Topics

| Folder | Topic | Programs |
|---|---|---:|
| `01_Inheritance` | Single, multilevel, multiple, hierarchical, ambiguity, diamond | 10 |
| `02_Composition_vs_Inheritance` | HAS-A and IS-A, composed components | 4 |
| `03_Member_Accessibility` | Access modes, getters, protected methods, wrappers | 5 |
| `04_Constructors_and_Destructors` | Initialization, invocation, lifetime order, delegation | 12 |
| `05_Function_Overriding` | Hiding, overriding, overloads, qualified calls | 5 |
| `06_Runtime_Polymorphism` | Payment example, references, pointer arrays | 3 |
| `07_Base_Class_Pointers` | Pointers, virtual dispatch, slicing, checked downcasts | 5 |
| `08_Pure_Virtual_Functions` | Pure virtual methods and calculation interfaces | 3 |
| `09_Abstract_Classes` | Abstract classes, shared methods, intermediate classes | 3 |
| `10_Virtual_Destructors` | Safe deletion and smart pointers | 2 |
| `11_Virtual_Function_Rules` | Signatures, private overrides, inherited virtual methods, final | 4 |

**Total: 56 independent C++ programs** (26 introductory examples and 30 additional practice exercises).

## Run a program

Each `.cpp` file has its own `main()`. Compile **one at a time** with a C++11-or-later compiler.

```bash
g++ -std=c++17 "01_Inheritance/01_Single_Inheritance.cpp" -o demo
./demo
```

On Windows PowerShell, use `.\demo.exe` to run the executable.

## Practice method

1. Read the code and predict its output.
2. Compile and run the individual program.
3. Compare the output with the expected output comment in the newer examples.
4. Change the input values or class definitions and observe the behavior.
5. Explain the relevant inheritance or polymorphism concept in your own words.

## Notes

- The examples follow Unit 04 topics, and the additional exercises extend them with original scenarios.
- `override` applies to virtual function overriding; same-named non-virtual methods hide base methods.
- Constructors and static member functions cannot be virtual. Invalid examples are kept as explanations rather than uncompilable source files.
- Source pages: inheritance (3–7), composition (10–12), accessibility (13–18), constructors/destructors (18–24), overriding and polymorphism (25–28), pointers (29–30), pure virtual and abstract classes (30–33), virtual destructors and rules (34–39).
- Expected outputs are provided for the 30 new exercises. Compilation could not be verified in the local environment due to a compiler startup error.
