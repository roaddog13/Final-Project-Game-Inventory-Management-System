/******************************************************************************
Trio Cunha
CS211 Final Interactive Project Submission
Game Inventory Management System
12/14/26
main.cpp
*******************************************************************************/
#include <iostream>
#include <string>
#include <memory>
#include <limits>
#include "Inventory.h"
using namespace std;
int main(){
    //create inventory object
    Inventory inventory;
    
    int choice;
    bool running = true;
    //menu repeats until user chooses Exit
    while (running){
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "     GAME INVENTORY SYSTEM\n";
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "1. Add Item\n";
        cout << "2. Remove Item\n";
        cout << "3. Display Inventory\n";
        cout << "4. Use Item\n";
        cout << "5. Save Inventory\n";
        cout << "6. Load Inventory\n";
        cout << "7. Exit\n";
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "Enter your choice: ";

        cin >> choice;
        if (cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please enter a number.\n";
            continue;
        }
        try{
            //add item
            if (choice == 1){
                int itemType;
                int value;
                int quantity;
                string name;

                cout << "\nWhat type of item would you like to add?\n";
                cout << "1. Weapon\n";
                cout << "2. Armor\n";
                cout << "3. Potion\n";
                cout << "Enter choice: ";

                cin >> itemType;
                if (cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid item type.\n";
                    continue;
                }
                if (itemType < 1 || itemType > 3){
                    cout << "Invalid item type.\n";
                    continue;
                }
                cout << "Enter item name (one word): ";
                cin >> name;

                cout << "Enter item value (damage, defense, or healing): ";
                cin >> value;
                if (cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid value.\n";
                    continue;
                }
                if (value < 0){
                    cout << "Item value cannot be negative.\n";
                    continue;
                }
                cout << "How many would you like to add? ";
                cin >> quantity;
                if (cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid quantity.\n";
                    continue;
                }
                
                if (quantity <= 0 || quantity > 10){
                    cout << "Quantity must be between 1 and 10.\n";
                    continue;
                }
                //create derived class
                if (itemType == 1){
                    inventory.addItem(unique_ptr<Item>(new Weapon(name, value)),
                        quantity
                    );
                }else if (itemType == 2){
                    inventory.addItem(unique_ptr<Item>(new Armor(name, value)),
                        quantity
                    );
                }else if (itemType == 3){
                    inventory.addItem(unique_ptr<Item>(new Potion(name, value)),
                        quantity
                    );
                }
            }
            
            //remove item
            else if (choice == 2){
                string name;
                int amount;

                cout << "Enter the item name to remove: ";
                cin >> name;
                cout << "How many would you like to remove? ";
                cin >> amount;
                if (cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid amount.\n";
                    continue;
                }
                if (inventory.removeItem(name, amount)){
                    cout << "Item removed successfully.\n";
                }else{
                    cout << "Item not found or invalid amount.\n";
                }
            }

            //display inventory
            else if (choice == 3){
                inventory.displayInventory();
            }

            //use item
            else if (choice == 4){
                string name;
                cout << "Enter the item name to use: ";
                cin >> name;
                Item* item = inventory.findItem(name);

                if (item != nullptr){
                    //runtime polymorphism
                    item->useItem();
                }
                else{
                    cout << "Item not found in inventory.\n";
                }
            }

            //save inventory
            else if (choice == 5){
                inventory.saveToFile("items.txt");
            }

            //load inventory
            else if (choice == 6){
                inventory.loadFromFile("items.txt");
            }

            //exit
            else if (choice == 7){
                cout << "Thank you for using the Game Inventory System!\n";
                running = false;
            }else{
                cout << "Invalid choice. Please select 1-7.\n";
            }

        }
        //catch custom inventory exceptions
        catch (const InventoryException& e){
            cerr << "Inventory Error: " << e.what() << endl;
        }
        //catch other standard exceptions
        catch (const exception& e){
            cerr << "Error: " << e.what() << endl;
        }
    }
    return 0;
}
