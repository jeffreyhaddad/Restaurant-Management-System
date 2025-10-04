/*-- Order.h ---------------------------------------------------------------

  This header file defines the data type Order for managing customer orders
  in a restaurant system. Basic operations are:
     Constructor:         Create a new order
     addItem:             Add an item to the order
     Getters:             Retrieve order details (ID, customer name, items, etc.)
     Setters:             Update order status
     calculateTotal:      Compute the total price of the order
     clearOrder:          Reset the order
     displayOrder:        Display the details of the order
----------------------------------------------------------------------------*/

#ifndef ORDER_H
#define ORDER_H

#include <string>
using namespace std;

/***** Constants *****/
const int MAX_ITEMS = 10; // Maximum number of items allowed in an order

class Order
{
private:
    /******** Data Members ********/
    int orderID;              // Unique ID for the order
    string customerName;      // Customer's name
    string items[MAX_ITEMS];  // Array to store item names
    double prices[MAX_ITEMS]; // Array to store item prices
    int itemCount;            // Number of items in the order
    string status;            // Status of the order ("Pending" or "Completed")

public:
    /******** Function Members ********/
    /***** Constructor *****/
    Order(int id, const string &name);
    /*----------------------------------------------------------------------
      Construct an Order object.

      Precondition: Valid values for id and name must be provided.
      Postcondition: An Order object is created with the given order ID
          and customer name. The order starts with 0 items and a status
          of "Pending".
    -----------------------------------------------------------------------*/

    /***** addItem *****/
    bool addItem(const string &itemName, double price);
    /*----------------------------------------------------------------------
      Add an item to the order.

      Precondition: The order must not exceed MAX_ITEMS. The itemName and
          price must be valid.
      Postcondition: The specified item is added to the order, and the
          itemCount is incremented. Returns true if successful, false if
          the order is full.
    -----------------------------------------------------------------------*/

    /***** Getters *****/
    int getOrderID() const;
    /*----------------------------------------------------------------------
      Retrieve the order ID.

      Precondition: None.
      Postcondition: Returns the ID of the order.
    -----------------------------------------------------------------------*/

    string getCustomerName() const;
    /*----------------------------------------------------------------------
      Retrieve the customer's name.

      Precondition: None.
      Postcondition: Returns the name of the customer associated with the order.
    -----------------------------------------------------------------------*/

    string getItem(int index) const;
    /*----------------------------------------------------------------------
      Retrieve the name of an item by index.

      Precondition: The index must be between 0 and itemCount - 1.
      Postcondition: Returns the name of the item at the specified index.
    -----------------------------------------------------------------------*/

    double getPrice(int index) const;
    /*----------------------------------------------------------------------
      Retrieve the price of an item by index.

      Precondition: The index must be between 0 and itemCount - 1.
      Postcondition: Returns the price of the item at the specified index.
    -----------------------------------------------------------------------*/

    int getItemCount() const;
    /*----------------------------------------------------------------------
      Retrieve the number of items in the order.

      Precondition: None.
      Postcondition: Returns the total number of items in the order.
    -----------------------------------------------------------------------*/

    string getStatus() const;
    /*----------------------------------------------------------------------
      Retrieve the status of the order.

      Precondition: None.
      Postcondition: Returns the status of the order (e.g., "Pending" or "Completed").
    -----------------------------------------------------------------------*/

    /***** Setters *****/
    void setStatus(const string &newStatus);
    /*----------------------------------------------------------------------
      Update the status of the order.

      Precondition: A valid status string must be provided.
      Postcondition: The status of the order is updated to the specified value.
    -----------------------------------------------------------------------*/

    /***** calculateTotal *****/
    double calculateTotal() const;
    /*----------------------------------------------------------------------
      Compute the total price of all items in the order.

      Precondition: None.
      Postcondition: Returns the total price of all items in the order.
    -----------------------------------------------------------------------*/

    /***** clearOrder *****/
    void clearOrder();
    /*----------------------------------------------------------------------
      Reset the order by clearing all items.

      Precondition: None.
      Postcondition: The order is cleared, itemCount is set to 0, and items
          and prices are reset.
    -----------------------------------------------------------------------*/

    /***** displayOrder *****/
    void displayOrder() const;
    /*----------------------------------------------------------------------
      Display the details of the order.

      Precondition: None.
      Postcondition: The order ID, customer name, items, prices, and status
          are printed to the console.
    -----------------------------------------------------------------------*/
};

#endif