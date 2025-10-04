/*-- MenuItem.cpp ------------------------------------------------------------

  This file implements the MenuItem class member functions.
  Implementation of the menu item management functionality including:
     - Constructors for creating menu items
     - Getters and setters for item properties
     - Display functionality for menu items
----------------------------------------------------------------------------*/

#include "MenuItem.h"

/***** Initialize a menu item with default values *****/
MenuItem::MenuItem()
{
    id = 0;
    name = "";
    description = "";
    price = 0.0;
}

// Initialize a menu item with specific values
MenuItem::MenuItem(int id, const string &name, const string &description, double price)
{
    this->id = id;
    this->name = name;
    this->description = description;
    this->price = price;
}

// Get the ID of the menu item
int MenuItem::getId() const
{
    return id;
}

// Get the name of the menu item
string MenuItem::getName() const
{
    return name;
}

// Get the description of the menu item
string MenuItem::getDescription() const
{
    return description;
}

// Get the price of the menu item
double MenuItem::getPrice() const
{
    return price;
}

// Set the ID of the menu item
void MenuItem::setId(int id)
{
    this->id = id;
}

// Set the name of the menu item
void MenuItem::setName(const string &name)
{
    this->name = name;
}

// Set the description of the menu item
void MenuItem::setDescription(const string &description)
{
    this->description = description;
}

// Set the price of the menu item
void MenuItem::setPrice(double price)
{
    this->price = price;
}