# Object-Oriented Programming Using C++

A structured collection of **C++ Object-Oriented Programming implementations**, covering undergraduate coursework fundamentals through core OOP paradigms, STL containers, exception handling, event-driven architecture, and multithreading.

The repository contains **42 implementations** organized into **13 topic-wise directories** using consistent `Pascal_Snake_Case` naming and standard C++17 with zero external dependencies.

---

## Table of Contents

- [Topics Covered](#topics-covered)
- [Repository Structure](#repository-structure)
- [Compilation and Execution](#compilation-and-execution)
- [Requirements](#requirements)
- [Contributing](#contributing)
- [Author](#author)
- [License](#license)

---

## Topics Covered

- **Control Flow:** Conditional branching, switch-case, loops, and nested iterations.
- **Arrays and Strings:** 1D/2D array operations, C-style character arrays, and `std::string`.
- **Functions:** Function calls (value, reference, pointer), inline functions, and default arguments.
- **Pointers and Memory:** Pointer arithmetic, pointer-based swapping, and dynamic memory allocation (`new` / `delete`).
- **Classes and Objects:** Member functions, static data/member functions, namespaces, and access specifiers.
- **Constructors and Destructors:** Default, parameterized, overloaded, and deep-copy constructors with destructors.
- **Encapsulation and Abstraction:** Data hiding with validation, abstract base classes, and pure virtual functions.
- **Inheritance:** Single, multilevel, multiple, hierarchical, and hybrid (virtual base class) inheritance.
- **Polymorphism:** Function overloading, operator overloading, and runtime polymorphism via virtual functions.
- **Exception and File Handling:** Standard `try/catch`, custom `std::exception` subclasses, and file I/O streams.
- **Templates and STL:** Generic programming with templates, `std::vector`, `std::set`, `std::map`, and iterators.
- **GUI and Event Handling:** Observer-pattern event listeners and composite terminal UI widget hierarchy.
- **Multithreading:** Concurrent execution with `std::thread` and synchronization using `std::mutex`.

---

## Repository Structure

```text
uni-OOP-Cpp/
│
├── Arrays_And_Strings/
│   ├── Array_Addition.cpp
│   ├── Array_Multiplication.cpp
│   └── Character_Arrays_And_Strings.cpp
│
├── Classes_And_Objects/
│   ├── Data_Or_Member_Functions.cpp
│   ├── Namespaces_And_Access_Specifiers.cpp
│   └── Static_Members.cpp
│
├── Constructors_And_Destructors/
│   ├── Copy_Constructor_And_Destructor.cpp
│   └── Default_And_Parameterized_Constructor.cpp
│
├── Control_Flow/
│   ├── Even_Or_Odd_Number.cpp
│   ├── Factorial_Of_A_Number.cpp
│   ├── Login_Validation.cpp
│   ├── Nested_Loop.cpp
│   ├── Reversing_A_Number.cpp
│   ├── Sum_Of_First_N_Numbers.cpp
│   └── Switch_Statement.cpp
│
├── Encapsulation_And_Abstraction/
│   ├── Abstract_Classes_And_Interfaces.cpp
│   └── Encapsulation.cpp
│
├── Exception_And_File_Handling/
│   ├── Custom_Exceptions.cpp
│   ├── Exception_Handling.cpp
│   └── File_Handling.cpp
│
├── Functions/
│   ├── Call_By_Pointer.cpp
│   ├── Call_By_Reference.cpp
│   ├── Call_By_Value.cpp
│   ├── Default_Arguments.cpp
│   ├── Functions.cpp
│   └── Inline_Function.cpp
│
├── GUI_And_Event_Handling/
│   ├── Event_Handling_Observer.cpp
│   └── Terminal_UI_Widgets.cpp
│
├── Inheritance/
│   ├── Hierarchical_Inheritance.cpp
│   ├── Hybrid_And_Virtual_Inheritance.cpp
│   ├── Multilevel_Inheritance.cpp
│   ├── Multiple_Inheritance.cpp
│   └── Single_Inheritance.cpp
│
├── Multithreading/
│   └── Multithreading_And_Mutex.cpp
│
├── Pointers_And_Memory/
│   ├── Dynamic_Memory_Allocation.cpp
│   ├── Number_Swap_Using_Pointers.cpp
│   └── Pointer_Arithmetic.cpp
│
├── Polymorphism/
│   ├── Function_Overloading.cpp
│   ├── Operator_Overloading.cpp
│   └── Runtime_Polymorphism.cpp
│
├── Templates_And_STL/
│   ├── STL_Containers_And_Iterators.cpp
│   └── Template_Generics.cpp
│
├── .gitignore
├── LICENSE
├── Makefile
└── README.md
```

---

## Compilation and Execution

### Build All Programs via Makefile

```bash
make
make clean
```

### Compile an Individual File

Linux / macOS:

```bash
g++ -std=c++17 -Wall -Wextra -pthread Multithreading/Multithreading_And_Mutex.cpp -o Multithreading_And_Mutex
./Multithreading_And_Mutex
```

Windows PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra -pthread .\Multithreading\Multithreading_And_Mutex.cpp -o Multithreading_And_Mutex.exe
.\Multithreading_And_Mutex.exe
```

---

## Requirements

- **C++ Compiler:** GCC (`g++`) or Clang (`clang++`)
- **C++ Standard:** C++17
- **Supported Environments:** Windows, Linux, and macOS

No external libraries are required.

---

## Contributing

Contributions, corrections, and additional OOP implementations are welcome.

```bash
git checkout -b feature/your-feature
git add .
git commit -m "feat: add new OOP example"
git push origin feature/your-feature
```
