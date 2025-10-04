/*-- Stack.cpp --------------------------------------------------------------

  This file implements the Stack class member functions.
  Implementation of completed order stack functionality including:
     - Order pushing and popping
     - Top order access
     - Stack traversal and display
     - Memory management for the linked list structure
----------------------------------------------------------------------------*/

#include "Stack.h"
#include <iostream>

using namespace std;

/***** Initialize an empty stack *****/
Stack::Stack() : topNode(nullptr), size(0) {}

// Free all nodes in the stack
Stack::~Stack()
{
    while (topNode != nullptr)
    {
        Node *temp = topNode;    // Save the current top node
        topNode = topNode->next; // Move to the next node
        delete temp;             // Delete the saved node
    }
}

// Add an order to the top of the stack
void Stack::push(const Order &order)
{
    Node *newNode = new Node(order); // Create a new node
    newNode->next = topNode;         // Link it to the current top
    topNode = newNode;               // Update the top node
    size++;                          // Increment stack size
}

// Remove and return the top order
Order Stack::pop()
{
    if (isEmpty())
    {
        throw runtime_error("Stack is empty! Cannot pop.");
    }

    Node *temp = topNode;           // Save the top node
    Order topOrder = topNode->data; // Get the data from the top node
    topNode = topNode->next;        // Move to the next node
    delete temp;                    // Delete the saved node
    size--;                         // Decrement stack size
    return topOrder;
}

// Return the top order without removing it
Order Stack::top() const
{
    if (isEmpty())
    {
        throw runtime_error("Stack is empty! Cannot view top.");
    }
    return topNode->data; // Return the data of the top node
}

// Check if the stack is empty
bool Stack::isEmpty() const
{
    return topNode == nullptr; // Return true if there are no nodes
}

// Display all orders in the stack
void Stack::display() const
{
    if (isEmpty())
    {
        cout << "No completed orders." << endl;
        return;
    }

    Node *current = topNode; // Start at the top node
    while (current != nullptr)
    {
        current->data.displayOrder(); // Call displayOrder on each order
        current = current->next;      // Move to the next node
    }
}