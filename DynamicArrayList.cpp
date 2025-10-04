/*-- DynamicArrayList.cpp -------------------------------------------------

  This file implements the DynamicArrayList class member functions.
  Implementation of menu management functionality including:
     - Dynamic array resizing
     - Adding and removing menu items
     - Menu item lookup and display
     - Memory management for the dynamic array
----------------------------------------------------------------------------*/

#include "DynamicArrayList.h"

/***** Constructor *****/
DynamicArrayList::DynamicArrayList() : capacity(10), size(0)
{
    items = new MenuItem[capacity];
}

// Destructor
DynamicArrayList::~DynamicArrayList()
{
    delete[] items;
}

// Resize the array when full
void DynamicArrayList::resize()
{
    capacity *= 2;
    MenuItem *newItems = new MenuItem[capacity];
    for (int i = 0; i < size; i++)
    {
        newItems[i] = items[i];
    }
    delete[] items;
    items = newItems;
}

// Add a new item to the list
void DynamicArrayList::addItem(int id, const string &name, const string &description, double price)
{
    if (size == capacity)
    {
        resize();
    }
    items[size] = MenuItem(id, name, description, price);
    size++;
}

// Delete an item by ID
bool DynamicArrayList::deleteItem(int id)
{
    for (int i = 0; i < size; i++)
    {
        if (items[i].getId() == id)
        {
            for (int j = i; j < size - 1; j++)
            {
                items[j] = items[j + 1];
            }
            size--;
            return true;
        }
    }
    return false;
}

// Display all items
void DynamicArrayList::displayItems() const
{
    for (int i = 0; i < size; i++)
    {
        cout << "ID: " << items[i].getId()
             << ", Name: " << items[i].getName()
             << ", Description: " << items[i].getDescription()
             << ", Price: $" << items[i].getPrice() << endl;
    }
}

// Reset the list (clear all items)
void DynamicArrayList::reset()
{
    size = 0;
}

// Get the size of the list
int DynamicArrayList::getSize() const
{
    return size;
}

// Get an item by index
MenuItem DynamicArrayList::getItem(int index) const
{
    if (index >= 0 && index < size)
    {
        return items[index];
    }
    throw out_of_range("Index out of range");
}