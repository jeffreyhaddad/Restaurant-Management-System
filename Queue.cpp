/*-- Queue.cpp --------------------------------------------------------------

  This file implements the Queue class member functions.
  Implementation of active order queue functionality including:
     - Order enqueueing and dequeueing
     - Front order access
     - Queue traversal and display
     - Memory management for the linked list structure
----------------------------------------------------------------------------*/

#include <iostream>
#include "Queue.h"
using namespace std;

/***** Initialize an empty queue *****/
Queue::Queue()
{
    front = nullptr;
    rear = nullptr;
    size = 0;
}

// Clean up all nodes in the queue
Queue::~Queue()
{
    while (!isEmpty())
    {
        dequeue();
    }
}

// Check if the queue is empty
bool Queue::isEmpty() const
{
    return front == nullptr;
}

// Add an order to the rear of the queue
void Queue::enqueue(const Order &order)
{
    Node *newNode = new Node(order); // Create a new node for the order

    if (isEmpty())
    {
        front = rear = newNode; // First node in the queue
    }
    else
    {
        rear->next = newNode; // Link the new node at the rear
        rear = newNode;       // Update the rear pointer
    }
    size++;
}

// Remove an order from the front of the queue
void Queue::dequeue()
{
    if (isEmpty())
    {
        cout << "Queue is empty. Cannot dequeue." << endl;
        return;
    }

    Node *temp = front;  // Save the front node
    front = front->next; // Move to the next node
    delete temp;         // Delete the old front node
    size--;

    if (front == nullptr)
    {
        rear = nullptr; // Update rear if the queue is now empty
    }
}

// Display all orders in the queue
void Queue::display() const
{
    if (isEmpty())
    {
        cout << "No active orders." << endl;
        return;
    }

    Node *current = front; // Start at the front of the queue
    while (current != nullptr)
    {
        current->data.displayOrder(); // Display each order
        current = current->next;      // Move to the next node
    }
}

// Retrieve the front order without removing it
Order Queue::frontItem() const
{
    if (isEmpty())
    {
        throw runtime_error("Queue is empty! Cannot retrieve front item.");
    }
    return front->data; // Return the data from the front node
}

// Get the current size of the queue
int Queue::getSize() const
{
    return size;
}

// Remove an order by its ID
bool Queue::deleteOrder(int orderID)
{
    Queue tempQueue;    // Temporary queue to store remaining orders
    bool found = false; // Flag to check if the order is found

    while (!isEmpty())
    {
        Order order = frontItem();
        dequeue();

        if (order.getOrderID() == orderID)
        {
            found = true; // Mark as found but do not re-enqueue
        }
        else
        {
            tempQueue.enqueue(order); // Re-enqueue other orders
        }
    }

    // Restore remaining orders back to the original queue
    while (!tempQueue.isEmpty())
    {
        enqueue(tempQueue.frontItem());
        tempQueue.dequeue();
    }

    return found;
}