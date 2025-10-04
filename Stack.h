/*-- Stack.h ---------------------------------------------------------------

  This header file defines the data type Stack for managing completed
  orders in a last-in, first-out (LIFO) structure. Basic operations are:
     Constructor:      Create an empty stack
     push:             Add an order to the stack
     pop:              Remove and return the top order
     top:              View the top order without removing it
     isEmpty:          Check if the stack is empty
     display:          Display all completed orders
----------------------------------------------------------------------------*/

#ifndef STACK_H
#define STACK_H

#include "Order.h"

class Stack
{
private:
    /******** Data Members ********/
    class Node
    {
    public:
        Order data; // The order stored in the node
        Node *next; // Pointer to the next node in the stack

        /***** Node Constructor *****/
        Node(const Order &data) : data(data), next(nullptr) {}
        /*----------------------------------------------------------------------
          Construct a Node object.

          Precondition: A valid Order object must be provided.
          Postcondition: A new Node object is created with the given order.
        -----------------------------------------------------------------------*/
    };

    Node *topNode; // Pointer to the top node of the stack
    int size;      // Current size of the stack

public:
    /******** Function Members ********/
    /***** Class Constructor *****/
    Stack();
    /*----------------------------------------------------------------------
      Construct an empty Stack object.

      Precondition: None.
      Postcondition: An empty Stack object is created with size = 0
          and topNode = nullptr.
    -----------------------------------------------------------------------*/

    /***** Class Destructor *****/
    ~Stack();
    /*----------------------------------------------------------------------
      Destroy a Stack object.

      Precondition: The Stack object must have been constructed.
      Postcondition: All dynamically allocated memory is deallocated, and
          the stack becomes empty.
    -----------------------------------------------------------------------*/

    /***** push *****/
    void push(const Order &order);
    /*----------------------------------------------------------------------
      Add an order to the top of the stack.

      Precondition: A valid Order object must be provided.
      Postcondition: The order is added to the top of the stack, and size
          is incremented.
    -----------------------------------------------------------------------*/

    /***** pop *****/
    Order pop();
    /*----------------------------------------------------------------------
      Remove and return the top order from the stack.

      Precondition: The stack must not be empty.
      Postcondition: The top order is removed from the stack, and size is
          decremented. The removed order is returned.
    -----------------------------------------------------------------------*/

    /***** top *****/
    Order top() const;
    /*----------------------------------------------------------------------
      View the top order without removing it.

      Precondition: The stack must not be empty.
      Postcondition: The top order is returned without modification.
    -----------------------------------------------------------------------*/

    /***** isEmpty *****/
    bool isEmpty() const;
    /*----------------------------------------------------------------------
      Check if the stack is empty.

      Precondition: None.
      Postcondition: Returns true if the stack is empty; false otherwise.
    -----------------------------------------------------------------------*/

    /***** display *****/
    void display() const;
    /*----------------------------------------------------------------------
      Display all orders in the stack.

      Precondition: None.
      Postcondition: All orders in the stack are printed to the console
          in LIFO order.
    -----------------------------------------------------------------------*/
};

#endif