# Book Library Stock Management System

A C++ Object-Oriented Programming project that demonstrates class design, constructors, destructors, encapsulation, and static members through a simple library book management system.

## Overview

This project implements a `Book` class that manages books in a small library. It includes features for tracking inventory, selling books, restocking, and displaying book information.

## Features

- **Multiple Constructors**: Default, full-parameter, and partial-parameter constructors
- **Encapsulation**: Private attributes with public getter/setter methods
- **Data Validation**: Price and quantity validation to prevent invalid states
- **Business Logic**: Sell and restock operations with error handling
- **Static Members**: Track total number of Book objects created
- **Destructor**: Proper cleanup with destruction messages
- **Pointer Usage**: Demonstrates pointer dereferencing and member access

## Project Structure

```
.
├── Book.h          # Class declaration with all method signatures
├── Book.cpp        # Implementation of all constructors, destructors, and methods
├── main.cpp        # Test program demonstrating all features
├── Makefile        # Build automation
└── README.md       # This file
```

## Class Members

### Private Attributes
- `title` (string) - Book title
- `author` (string) - Book author
- `price` (double) - Book price
- `quantity` (int) - Number of copies in stock
- `static int count` - Total Book objects created

### Constructors
- `Book()` - Default constructor (empty/zero values)
- `Book(string t, string a, double p, int q)` - Full parameter constructor
- `Book(string t, string a)` - Partial constructor (2 params, default price/quantity)

### Destructor
- `~Book()` - Displays destruction message and decrements count

### Public Methods

**Setters:**
- `setPrice(double p)` - Set price (validates >= 0)
- `setQuantity(int q)` - Set quantity (validates >= 0)

**Getters:**
- `getTitle() const` - Get book title
- `getAuthor() const` - Get author name
- `getPrice() const` - Get price
- `getQuantity() const` - Get quantity in stock
- `getTotalValue() const` - Get total value (price × quantity)

**Business Methods:**
- `sell(int n)` - Sell n copies (validates quantity available)
- `restock(int n)` - Add n copies to stock
- `display() const` - Print formatted book information

**Static Method:**
- `static int getCount()` - Get total Book objects created

## Compilation & Execution

### Option 1: Using Makefile
```bash
# Compile everything
make all

# Run the program
make run

# Clean up object files and executable
make clean
```

### Option 2: Manual Compilation
```bash
# Compile individual files
g++ -c Book.cpp
g++ -c main.cpp

# Link object files
g++ Book.o main.o -o library.exe

# Run
./library.exe
```

### Option 3: One Command
```bash
g++ -c Book.cpp && g++ -c main.cpp && g++ Book.o main.o -o library.exe && ./library.exe
```

## Expected Output

```
===== Creating 3 Books =====

Total books created: 3

===== Display All Books =====
Title: 
Author: 
Price: $0
Quantity: 0
Total Value: $0

Title: C++ Guide
Author: Bjarne
Price: $45.99
Quantity: 5
Total Value: $229.95

Title: Python Basics
Author: Guido
Price: $0
Quantity: 0
Total Value: $0

===== Sell from b2 =====
Sold 2 copies of "C++ Guide"

===== Restock b3 =====
Restocked 10 copies of "Python Basics"

===== Display Updated Books =====
Title: C++ Guide
Author: Bjarne
Price: $45.99
Quantity: 3
Total Value: $137.97

Title: Python Basics
Author: Guido
Price: $0
Quantity: 10
Total Value: $0

Total books: 5

===== Array of Books =====

===== Using Pointer =====
Title: Java Basics
Author: James
Price: $35.5
Quantity: 3
Total Value: $106.5

Final book count: 5
Program ending...
Book "C++ Guide" destroyed
Book "Python Basics" destroyed
Book "Java Basics" destroyed
Book "JavaScript" destroyed
Book "" destroyed
```

## Key Concepts Demonstrated

1. **Object-Oriented Design**: Class structure with clear separation of concerns
2. **Constructors & Overloading**: Multiple ways to initialize objects
3. **Destructors**: Proper resource cleanup and tracking
4. **Encapsulation**: Private/public access control
5. **Data Validation**: Ensuring valid object state
6. **Static Members**: Shared data across all instances
7. **Const Methods**: Read-only methods that don't modify state
8. **Pointers**: Pointer declaration, dereferencing, and member access
9. **Arrays of Objects**: Creating and managing multiple objects
10. **Method Overloading**: Multiple constructors with different signatures

## Rules Enforced

- Price cannot be negative (set to 0.0 if invalid)
- Quantity cannot be negative (set to 0 if invalid)
- `sell(n)` does nothing if n <= 0 or n > quantity
- `restock(n)` does nothing if n <= 0
- Static count tracks all created objects throughout program lifetime

## Requirements

- C++ Compiler (g++, clang, MSVC)
- Make (optional, for Makefile)
- Windows 10+ or Linux/macOS with compatible compiler

## Author

Created as a C++ OOP learning exercise demonstrating:
- Class design and structure
- Constructor/destructor patterns
- Encapsulation principles
- Static member variables
- Pointer usage and dereferencing

## License

This project is provided as-is for educational purposes.
