/*-- Order.cpp --------------------------------------------------------------

  This file implements the Order class member functions.
  Implementation of order processing functionality including:
     - Order creation and initialization
     - Adding items to orders
     - Order status management
     - Total price calculation
     - Order display formatting
----------------------------------------------------------------------------*/

#include <iostream>
#include "Order.h"

using namespace std;

/***** Initialize an order with an ID and customer name *****/
Order::Order(int id, const string &name)
    : orderID(id), customerName(name), itemCount(0), status("Pending") {}

// Add an item to the order
bool Order::addItem(const string &itemName, double price)
{
    if (itemCount < MAX_ITEMS)
    {
        items[itemCount] = itemName; // Add item to the array
        prices[itemCount] = price;   // Add corresponding price
        itemCount++;                 // Increment item count
        return true;
    }
    else
    {
        cout << "Order is full. Cannot add more items." << endl;
        return false;
    }
}

// Get the order ID
int Order::getOrderID() const
{
    return orderID;
}

// Get the customer name
string Order::getCustomerName() const
{
    return customerName;
}

// Retrieve an item's name by index
string Order::getItem(int index) const
{
    if (index >= 0 && index < itemCount)
        return items[index];
    else
        return ""; // Return empty string for invalid index
}

// Retrieve an item's price by index
double Order::getPrice(int index) const
{
    if (index >= 0 && index < itemCount)
        return prices[index];
    else
        return 0.0; // Return 0.0 for invalid index
}

// Get the total number of items in the order
int Order::getItemCount() const
{
    return itemCount;
}

// Get the status of the order
string Order::getStatus() const
{
    return status;
}

// Update the status of the order
void Order::setStatus(const string &newStatus)
{
    status = newStatus;
}

// Calculate the total price of all items in the order
double Order::calculateTotal() const
{
    double total = 0.0;
    for (int i = 0; i < itemCount; i++)
    {
        total += prices[i];
    }
    return total;
}

// Clear all items in the order
void Order::clearOrder()
{
    itemCount = 0; // Reset item count
}

// Display the details of the order
void Order::displayOrder() const
{
    cout << "Order ID: " << orderID << ", Customer: " << customerName << endl;
    if (itemCount == 0)
    {
        cout << "No items in the order." << endl;
    }
    else
    {
        cout << "Items:" << endl;
        for (int i = 0; i < itemCount; i++)
        {
            cout << "- " << items[i] << " ($" << prices[i] << ")" << endl;
        }
    }
    cout << "Status: " << status << endl;
}