# C++ Polymorphism Demo

A minimal C++ project demonstrating **Runtime Polymorphism**, **Smart Pointers**, and **Templates**.

## Features
- Abstract Base Class (`Shape`)
- Derived Classes (`Circle`, `Rectangle`)
- Virtual Destructors
- `std::unique_ptr` (Automatic memory management)
- Template Function for generic printing

## How to Compile and Run
```bash
g++ -std=c++17 main.cpp -o shapes
./shapes