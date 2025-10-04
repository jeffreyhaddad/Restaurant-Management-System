/*-- main.cpp --------------------------------------------------------------

  This file implements the main program for the Restaurant Management System.
  It provides a command-line interface for:
     - Managing the restaurant menu (add, remove, display items)
     - Taking customer orders
     - Processing active orders
     - Viewing order history
     - Saving completed orders to file

  Input files:
     - menu.txt: Contains the initial menu items
  Output files:
     - completed_orders.txt: Stores the history of completed orders
----------------------------------------------------------------------------*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <limits>
#include "DynamicArrayList.h"
#include "Queue.h"
#include "Stack.h"

using namespace std;

// Helper function to find menu item by ID
int findMenuItemIndexById(const DynamicArrayList &menu, int id)
{
    for (int i = 0; i < menu.getSize(); i++)
    {
        if (menu.getItem(i).getId() == id)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    DynamicArrayList menu; // Stores menu items
    Queue activeOrders;    // Queue for active orders
    Stack completedOrders; // Stack for completed orders
    int orderID = 1;       // Unique order ID counter

    // Load menu from file
    ifstream inFile("menu.txt");
    if (!inFile)
    {
        cerr << "Error: Could not open menu file." << endl;
    }
    else
    {
        string line;
        while (getline(inFile, line))
        {
            // Skip empty lines and comments
            if (line.empty() || line[0] == '#')
            {
                continue;
            }

            // Parse CSV format: ID,Name,Description,Price
            stringstream ss(line);
            string idStr, name, description, priceStr;

            if (getline(ss, idStr, ',') &&
                getline(ss, name, ',') &&
                getline(ss, description, ',') &&
                getline(ss, priceStr))
            {
                try
                {
                    int id = stoi(idStr);
                    double price = stod(priceStr);
                    menu.addItem(id, name, description, price);
                }
                catch (...)
                {
                    cerr << "Warning: Could not parse line: " << line << endl;
                }
            }
        }
        inFile.close();
    }

    int choice;
    do
    {
        // Display the menu
        cout << "\n--- Restaurant Order Management System ---" << endl;
        cout << "1. Display Menu" << endl;
        cout << "2. Add Menu Item" << endl;
        cout << "3. Delete Menu Item" << endl;
        cout << "4. Reset Menu" << endl;
        cout << "5. Add New Order" << endl;
        cout << "6. Process Next Order" << endl;
        cout << "7. Display Orders" << endl;
        cout << "8. Delete Order" << endl;
        cout << "9. Calculate Total Revenue" << endl;
        cout << "10. Save Completed Orders to File" << endl;
        cout << "11. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Handle invalid input
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }

        switch (choice)
        {
        case 1: // Display the menu
        {
            cout << "\n--- Menu Items ---" << endl;
            if (menu.getSize() == 0)
            {
                cout << "Menu is empty." << endl;
            }
            else
            {
                for (int i = 0; i < menu.getSize(); i++)
                {
                    MenuItem item = menu.getItem(i);
                    cout << "ID: " << item.getId() << ", Name: " << item.getName()
                         << ", Description: " << item.getDescription()
                         << ", Price: $" << item.getPrice() << endl;
                }
            }
            break;
        }
        case 2: // Add a new menu item
        {
            int id;
            string name, description;
            double price;
            cout << "Enter item ID: ";
            cin >> id;

            // Check for duplicate ID
            if (findMenuItemIndexById(menu, id) != -1)
            {
                cout << "Error: Item with ID " << id << " already exists." << endl;
                break;
            }

            cin.ignore();
            cout << "Enter item name: ";
            getline(cin, name);
            cout << "Enter item description: ";
            getline(cin, description);
            cout << "Enter item price: ";
            cin >> price;

            if (price < 0)
            {
                cout << "Error: Price cannot be negative." << endl;
                break;
            }

            menu.addItem(id, name, description, price);
            cout << "Item added successfully." << endl;
            break;
        }
        case 3: // Delete a menu item by ID
        {
            int id;
            cout << "Enter the ID of the item to delete: ";
            cin >> id;
            if (menu.deleteItem(id))
            {
                cout << "Item deleted successfully." << endl;
            }
            else
            {
                cout << "Item not found." << endl;
            }
            break;
        }
        case 4: // Reset the menu
        {
            char confirm;
            cout << "Are you sure you want to reset the menu? (y/n): ";
            cin >> confirm;
            if (confirm == 'y' || confirm == 'Y')
            {
                menu.reset();
                cout << "Menu reset successfully." << endl;
            }
            else
            {
                cout << "Reset cancelled." << endl;
            }
            break;
        }
        case 5: // Add a new customer order
        {
            if (menu.getSize() == 0)
            {
                cout << "Cannot create order: Menu is empty." << endl;
                break;
            }

            string customerName;
            int itemID;
            cout << "Enter customer name: ";
            cin.ignore();
            getline(cin, customerName);

            if (customerName.empty())
            {
                cout << "Error: Customer name cannot be empty." << endl;
                break;
            }

            Order order(orderID++, customerName);
            cout << "Enter item IDs (enter 0 to finish):" << endl;

            bool itemAdded = false;
            while (cin >> itemID && itemID != 0)
            {
                int index = findMenuItemIndexById(menu, itemID);
                if (index != -1)
                {
                    MenuItem item = menu.getItem(index);
                    if (order.addItem(item.getName(), item.getPrice()))
                    {
                        cout << "Added: " << item.getName() << " ($" << item.getPrice() << ")" << endl;
                        itemAdded = true;
                    }
                }
                else
                {
                    cout << "Invalid item ID: " << itemID << ". Skipping..." << endl;
                }
            }

            if (itemAdded)
            {
                activeOrders.enqueue(order);
                cout << "Order added successfully. Total: $" << order.calculateTotal() << endl;
            }
            else
            {
                cout << "Order cancelled: No valid items added." << endl;
                orderID--; // Revert order ID since order wasn't created
            }
            break;
        }
        case 6: // Process the next active order
        {
            if (activeOrders.isEmpty())
            {
                cout << "No orders to process." << endl;
            }
            else
            {
                Order order = activeOrders.frontItem();
                activeOrders.dequeue();
                order.setStatus("Completed");
                completedOrders.push(order);
                cout << "Processed order #" << order.getOrderID()
                     << " for customer: " << order.getCustomerName()
                     << " (Total: $" << order.calculateTotal() << ")" << endl;
            }
            break;
        }
        case 7: // Display all orders
        {
            cout << "\n--- Active Orders ---" << endl;
            activeOrders.display();
            cout << "\n--- Completed Orders ---" << endl;
            completedOrders.display();
            break;
        }
        case 8: // Delete an order by ID
        {
            int orderID;
            cout << "Enter the Order ID to delete: ";
            cin >> orderID;

            if (activeOrders.deleteOrder(orderID))
            {
                cout << "Order ID " << orderID << " has been deleted." << endl;
            }
            else
            {
                cout << "Order ID " << orderID << " not found in active orders." << endl;
            }
            break;
        }
        case 9: // Calculate total revenue
        {
            double totalRevenue = 0.0;
            Stack tempStack;
            while (!completedOrders.isEmpty())
            {
                Order order = completedOrders.pop();
                totalRevenue += order.calculateTotal();
                tempStack.push(order);
            }
            while (!tempStack.isEmpty())
            {
                completedOrders.push(tempStack.pop());
            }
            cout << "Total revenue from completed orders: $" << totalRevenue << endl;
            break;
        }
        case 10: // Save completed orders to a file
        {
            ofstream outFile("completed_orders.txt");
            if (!outFile)
            {
                cerr << "Error: Could not open file to save completed orders." << endl;
            }
            else
            {
                Stack tempStack;
                int count = 0;
                while (!completedOrders.isEmpty())
                {
                    Order order = completedOrders.pop();
                    outFile << "Order ID: " << order.getOrderID()
                            << ", Customer: " << order.getCustomerName() << endl;
                    for (int i = 0; i < order.getItemCount(); ++i)
                    {
                        outFile << "- " << order.getItem(i) << " ($" << order.getPrice(i) << ")" << endl;
                    }
                    outFile << "Total: $" << order.calculateTotal() << endl;
                    outFile << "Status: " << order.getStatus() << endl;
                    outFile << endl;
                    tempStack.push(order);
                    count++;
                }
                while (!tempStack.isEmpty())
                {
                    completedOrders.push(tempStack.pop());
                }
                cout << "Saved " << count << " completed order(s) successfully!" << endl;
            }
            outFile.close();
            break;
        }
        case 11: // Exit the program
            cout << "Exiting the program... Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 11);

    // Save updated menu to file
    ofstream outFile("menu.txt");
    if (!outFile)
    {
        cerr << "Error: Could not open menu file for saving." << endl;
    }
    else
    {
        outFile << "# Restaurant Menu Items" << endl;
        outFile << "# Format: ID,Name,Description,Price" << endl;
        outFile << endl;
        for (int i = 0; i < menu.getSize(); ++i)
        {
            MenuItem item = menu.getItem(i);
            outFile << item.getId() << ',' << item.getName() << ','
                    << item.getDescription() << ',' << item.getPrice() << endl;
        }
        cout << "Menu saved to file." << endl;
    }
    outFile.close();

    return 0;
}