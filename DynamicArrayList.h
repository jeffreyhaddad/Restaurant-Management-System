/*-- DynamicArrayList.h -----------------------------------------------------

  This header file defines the data type DynamicArrayList for managing a
  dynamic array of menu items. Basic operations are:
     Constructor
     Destructor
     addItem:    Add a new menu item
     deleteItem: Remove a menu item by ID
     displayItems: Display all menu items
     reset:      Clear all menu items
     getSize:    Get the number of items
     getItem:    Retrieve a menu item by index
----------------------------------------------------------------------------*/

#ifndef DYNAMICARRAYLIST_H
#define DYNAMICARRAYLIST_H

#include "MenuItem.h"
#include <iostream>
using namespace std;

class DynamicArrayList
{
public:
    /******** Function Members ********/
    /***** Class constructor *****/
    DynamicArrayList();
    /*----------------------------------------------------------------------
      Construct a DynamicArrayList object.

      Precondition: None.
      Postcondition: An empty DynamicArrayList object is constructed
          with an initial capacity of 10 and size 0.
    -----------------------------------------------------------------------*/

    /***** Class destructor *****/
    ~DynamicArrayList();
    /*----------------------------------------------------------------------
      Destroys a DynamicArrayList object.

      Precondition: The object must have been constructed.
      Postcondition: All dynamically allocated memory is released.
    -----------------------------------------------------------------------*/

    /***** addItem *****/
    void addItem(int id, const string &name, const string &description, double price);
    /*----------------------------------------------------------------------
      Add a new menu item to the array.

      Precondition: The array must be properly constructed. The given ID,
          name, description, and price must be valid.
      Postcondition: A new menu item is added to the array. If the array
          was full, its capacity is doubled.
    -----------------------------------------------------------------------*/

    /***** deleteItem *****/
    bool deleteItem(int id);
    /*----------------------------------------------------------------------
      Remove a menu item by its ID.

      Precondition: The array must not be empty. The given ID must exist
          in the array.
      Postcondition: The specified menu item is removed, and subsequent
          items are shifted left. Returns true if successful, false otherwise.
    -----------------------------------------------------------------------*/

    /***** displayItems *****/
    void displayItems() const;
    /*----------------------------------------------------------------------
      Display all menu items.

      Precondition: None.
      Postcondition: All menu items are printed to the console.
    -----------------------------------------------------------------------*/

    /***** reset *****/
    void reset();
    /*----------------------------------------------------------------------
      Clear all menu items.

      Precondition: None.
      Postcondition: The size of the array is set to 0.
    -----------------------------------------------------------------------*/

    /***** getSize *****/
    int getSize() const;
    /*----------------------------------------------------------------------
      Retrieve the number of items in the menu.

      Precondition: None.
      Postcondition: Returns the number of items in the array.
    -----------------------------------------------------------------------*/

    /***** getItem *****/
    MenuItem getItem(int index) const;
    /*----------------------------------------------------------------------
      Retrieve a menu item by its index.

      Precondition: The index must be between 0 and size - 1.
      Postcondition: Returns the menu item at the specified index.
      Throws: std::out_of_range if the index is invalid.
    -----------------------------------------------------------------------*/

private:
    /******** Data Members ********/
    MenuItem *items; // Pointer to the dynamic array of menu items
    int capacity;    // Maximum capacity of the array
    int size;        // Current number of items

    /***** resize *****/
    void resize();
    /*----------------------------------------------------------------------
      Resize the dynamic array when it is full.

      Precondition: The current array must be full.
      Postcondition: The array's capacity is doubled, and all items are
          copied to the new array.
    -----------------------------------------------------------------------*/
};

#endif