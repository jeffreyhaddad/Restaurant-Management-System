/*-- Queue.h ---------------------------------------------------------------

  This header file defines the data type Queue for managing active orders
  in a first-in, first-out (FIFO) structure. Basic operations are:
     Constructor:      Create an empty queue
     enqueue:          Add an order to the queue
     dequeue:          Remove an order from the front of the queue
     frontItem:        Retrieve the front order without removing it
     display:          Display all active orders
     isEmpty:          Check if the queue is empty
     getSize:          Retrieve the number of orders in the queue
     deleteOrder:      Remove an order by its ID
----------------------------------------------------------------------------*/

#ifndef QUEUE_H
#define QUEUE_H

#include "Order.h"

class Queue
{
private:
    /******** Data Members ********/
    class Node
    {
    public:
        Order data; // The order stored in the node
        Node *next; // Pointer to the next node in the queue

        /***** Node Constructor *****/
        Node(const Order &order) : data(order), next(nullptr) {}
        /*----------------------------------------------------------------------
          Construct a Node object.

          Precondition: A valid Order object must be provided.
          Postcondition: A new Node object is created with the given order.
        -----------------------------------------------------------------------*/
    };

    Node *front; // Pointer to the front node of the queue
    Node *rear;  // Pointer to the rear node of the queue
    int size;    // Current size of the queue

public:
    /******** Function Members ********/
    /***** Class Constructor *****/
    Queue();
    /*----------------------------------------------------------------------
      Construct an empty Queue object.

      Precondition: None.
      Postcondition: An empty Queue object is created with size = 0,
          front = nullptr, and rear = nullptr.
    -----------------------------------------------------------------------*/

    /***** Class Destructor *****/
    ~Queue();
    /*----------------------------------------------------------------------
      Destroy a Queue object.

      Precondition: The Queue object must have been constructed.
      Postcondition: All dynamically allocated memory is deallocated, and
          the queue becomes empty.
    -----------------------------------------------------------------------*/

    /***** enqueue *****/
    void enqueue(const Order &order);
    /*----------------------------------------------------------------------
      Add an order to the rear of the queue.

      Precondition: A valid Order object must be provided.
      Postcondition: The order is added to the rear of the queue, and size
          is incremented.
    -----------------------------------------------------------------------*/

    /***** dequeue *****/
    void dequeue();
    /*----------------------------------------------------------------------
      Remove the front order from the queue.

      Precondition: The queue must not be empty.
      Postcondition: The front order is removed, and size is decremented.
    -----------------------------------------------------------------------*/

    /***** frontItem *****/
    Order frontItem() const;
    /*----------------------------------------------------------------------
      Retrieve the front order without removing it.

      Precondition: The queue must not be empty.
      Postcondition: The front order is returned without modification.
    -----------------------------------------------------------------------*/

    /***** display *****/
    void display() const;
    /*----------------------------------------------------------------------
      Display all orders in the queue.

      Precondition: None.
      Postcondition: All orders in the queue are printed to the console in
          FIFO order.
    -----------------------------------------------------------------------*/

    /***** isEmpty *****/
    bool isEmpty() const;
    /*----------------------------------------------------------------------
      Check if the queue is empty.

      Precondition: None.
      Postcondition: Returns true if the queue is empty; false otherwise.
    -----------------------------------------------------------------------*/

    /***** getSize *****/
    int getSize() const;
    /*----------------------------------------------------------------------
      Retrieve the number of orders in the queue.

      Precondition: None.
      Postcondition: Returns the current size of the queue.
    -----------------------------------------------------------------------*/

    /***** deleteOrder *****/
    bool deleteOrder(int orderID);
    /*----------------------------------------------------------------------
      Remove an order by its ID.

      Precondition: The queue must not be empty.
      Postcondition: The specified order is removed if found, and size is
          decremented. Returns true if successful; false otherwise.
    -----------------------------------------------------------------------*/
};

#endif