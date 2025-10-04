# Restaurant Management System

A C++ console application for managing restaurant orders and menu items. Created as a coursework project to demonstrate custom data structure implementations and memory management.

## Features

- Dynamic Menu Management: Add, remove, and display menu items with automatic array resizing
- Order Queue System: FIFO processing of active customer orders
- Order History: LIFO stack for tracking completed orders
- File Persistence: Save and load menu items and completed orders between sessions
- Revenue Tracking: Calculate total revenue from completed orders

## Requirements

- C++ compiler with C++11 support or later (g++, clang++, MSVC)
## Setup & Run

### First Time Setup
Copy the sample menu file:

```bash
cp menu_sample.txt menu.txt
```

Or create your own menu.txt following this format:

```
# Restaurant Menu Items
# Format: ID,Name,Description,Price
1,Pizza,Delicious cheese pizza,8.99
```

### Compile
```bash
g++ -std=c++11 *.cpp -o restaurant_system
```

### Run
```bash
./restaurant_system
```

### Clean up
```bash
rm restaurant_system *.o
```
## Project Structure

```
├── main.cpp                  # Main program and CLI interface
├── MenuItem.h/.cpp           # Menu item class
├── Order.h/.cpp              # Order processing class
├── DynamicArrayList.h/.cpp   # Dynamic array for menu storage
├── Queue.h/.cpp              # Queue for active orders (FIFO)
├── Stack.h/.cpp              # Stack for order history (LIFO)
└── README.md
```
## Data Structures Implemented

| Structure | Implementation | Use Case | Complexity |
|-----------|---------------|-----------|------------|
| Dynamic Array | Custom resizing array | Menu item storage | O(1) access, O(n) resize |
| Queue | Singly linked list | Active order processing (FIFO) | O(1) enqueue/dequeue |
| Stack | Singly linked list | Completed order history (LIFO) | O(1) push/pop |
## Quick Start Guide

1. Start the program: `./restaurant_system`
2. Choose from menu options:
   - 1-4: Menu management (display, add, delete, reset)
   - 5-8: Order operations (add, process, display, delete)
   - 9-10: System functions (revenue, save orders)
   - 11: Exit and save

## Example Workflow

1. Display Menu → See available items (Pizza, Burger, etc.)
2. Add New Order → Enter customer name: "John Doe"
3. Enter item IDs → 1, 3, 14, 0 (Pizza, Pasta, Coffee)
4. Process Next Order → Marks order as completed
5. Calculate Total Revenue → Shows total earnings
6. Save Completed Orders to File → Exports history
## File Formats

### menu.txt (Sample)
```
# Restaurant Menu Items
# Format: ID,Name,Description,Price
1,Pizza,Delicious cheese pizza,8.99
2,Burger,Juicy beef burger,5.49
```

### completed_orders.txt (Generated)
```
Order ID: 1, Customer: John Doe
- Pizza ($8.99)
- Pasta ($7.99)
Total: $16.98
Status: Completed
```
## What I Learned

This project helped me understand:

### Data Structures
- Dynamic Arrays: Implemented automatic resizing when capacity is reached (doubling strategy)
- Linked Lists: Built queue and stack structures from scratch using node-based implementation
- FIFO vs LIFO: Practical applications of different data structure behaviors

### Memory Management
- Manual memory allocation and deallocation with new and delete
- Preventing memory leaks through proper destructor implementation
- Deep copying vs shallow copying considerations

### C++ Concepts
- Class design with separation of interface (.h) and implementation (.cpp)
- Object composition (Order contains MenuItems)
- Exception handling for edge cases
- File I/O for data persistence

### Software Design
- Modular code organization with single responsibility principle
- Error handling and input validation
- User interface design for command-line applications
## Known Limitations

- Maximum 10 items per order (defined by MAX_ITEMS constant)
- Single-user operation (no concurrent access support)
- Linear search for menu items (O(n) lookup time)
- No undo/redo functionality
- Order IDs increment indefinitely (no reset mechanism)
- Text file storage instead of database

## Potential Improvements

- Switch dynamic array to hash table for O(1) menu item lookup
- Add order modification capability (add/remove items after creation)
Implement search functionality for menu items by name
Add table management system
Support multiple order statuses (pending, preparing, ready, completed)
Add database integration for persistence
Implement unit tests for data structures
Acknowledgments
Built as a course project for Data Structures & Algorithms at University of Balamand.

License
Educational project - free to use and modify for learning purposes.

