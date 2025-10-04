/*-- MenuItem.h -------------------------------------------------------------

  This header file defines the data type MenuItem for representing a menu
  item in a restaurant system. Basic operations are:
     Constructor:     Create a menu item
     Getters:         Retrieve item details (ID, name, description, price)
     Setters:         Update item details (ID, name, description, price)
----------------------------------------------------------------------------*/

#ifndef MENUITEM_H
#define MENUITEM_H

#include <string>
using namespace std;

class MenuItem
{
private:
    /******** Data Members ********/
    int id;             // Unique ID of the menu item
    string name;        // Name of the menu item
    string description; // Description of the menu item
    double price;       // Price of the menu item

public:
    /******** Function Members ********/
    /***** Default Constructor *****/
    MenuItem();
    /*----------------------------------------------------------------------
      Construct a MenuItem object with default values.

      Precondition: None.
      Postcondition: A MenuItem object is created with id = 0, name = "",
          description = "", and price = 0.0.
    -----------------------------------------------------------------------*/

    /***** Parameterized Constructor *****/
    MenuItem(int id, const string &name, const string &description, double price);
    /*----------------------------------------------------------------------
      Construct a MenuItem object with specific values.

      Precondition: Valid values must be provided for id, name, description,
          and price.
      Postcondition: A MenuItem object is created with the specified values.
    -----------------------------------------------------------------------*/

    /***** Getters *****/
    int getId() const;
    /*----------------------------------------------------------------------
      Retrieve the ID of the menu item.

      Precondition: None.
      Postcondition: Returns the ID of the menu item.
    -----------------------------------------------------------------------*/

    string getName() const;
    /*----------------------------------------------------------------------
      Retrieve the name of the menu item.

      Precondition: None.
      Postcondition: Returns the name of the menu item.
    -----------------------------------------------------------------------*/

    string getDescription() const;
    /*----------------------------------------------------------------------
      Retrieve the description of the menu item.

      Precondition: None.
      Postcondition: Returns the description of the menu item.
    -----------------------------------------------------------------------*/

    double getPrice() const;
    /*----------------------------------------------------------------------
      Retrieve the price of the menu item.

      Precondition: None.
      Postcondition: Returns the price of the menu item.
    -----------------------------------------------------------------------*/

    /***** Setters *****/
    void setId(int id);
    /*----------------------------------------------------------------------
      Set the ID of the menu item.

      Precondition: A valid integer ID must be provided.
      Postcondition: The ID of the menu item is updated.
    -----------------------------------------------------------------------*/

    void setName(const string &name);
    /*----------------------------------------------------------------------
      Set the name of the menu item.

      Precondition: A valid string must be provided.
      Postcondition: The name of the menu item is updated.
    -----------------------------------------------------------------------*/

    void setDescription(const string &description);
    /*----------------------------------------------------------------------
      Set the description of the menu item.

      Precondition: A valid string must be provided.
      Postcondition: The description of the menu item is updated.
    -----------------------------------------------------------------------*/

    void setPrice(double price);
    /*----------------------------------------------------------------------
      Set the price of the menu item.

      Precondition: A valid non-negative price must be provided.
      Postcondition: The price of the menu item is updated.
    -----------------------------------------------------------------------*/
};

#endif