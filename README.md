# OOP in C++ — Unit 04 and Additional Practice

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

**Original Unit 04 collection:** 56 independent C++ programs (26 introductory examples and 30 additional practice exercises).

## Additional AI-assisted study examples

| Folder | Topic | Programs |
|---|---|---:|
| `12_Classes_and_Objects` | Encapsulation, scope resolution, static, const, this, friend | 6 |
| `13_Functions_and_Parameters` | Parameter passing, overloads, defaults, inline, objects, variadic templates | 6 |
| `14_Copy_Move_and_Resource_Management` | Copy/move constructors, deep copy, rule of zero, assignment, RAII | 6 |
| `15_Operator_Overloading` | Binary/unary operators, increment, equality, streams, conversion | 6 |
| `16_Templates_and_STL` | Function/class templates, vector, map, lambda, algorithms | 6 |
| `17_Exceptions_and_File_Handling` | Exceptions, cleanup, parsing, file read/write, error handling | 6 |

**Combined total: 92 independent programs.**

Use C++17 for the additional examples. Each includes assertions or observable behavior. File exercises accept a path as a command-line argument and the writing example expects a new file.

### Automated checks

With Python 3 and g++ installed, run from the repository root:

```bash
python tests/check_examples.py
```

The script compiles each new program with strict warnings, executes it, and checks the file examples using temporary fixtures. Set the environment variable `CXX` to select another compatible compiler.

## Run a program

Each `.cpp` file has its own `main()`. Compile **one at a time** with a C++17 compiler.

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
- Expected outputs are provided for the 30 new exercises. Compilation was not verified for the original exercises during their initial addition; the new examples have a separate automated check.
