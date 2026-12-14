/******************************************************************************
Trio Cunha
CS211 Final Interactive Project Submission
Game Inventory Management System
Inventory.cpp
*******************************************************************************/
#include <iostream>
#include <string>
#include <algorithm>
#include <fstream>
#include <utility>
#include "Inventory.h"

// Inventory constructor
Inventory::Inventory(std::vector<std::unique_ptr<Item>> items)
    : items(std::move(items)){
    std::cout << "Inventory created.\n";
}

//adds an item to the inventory
void Inventory::addItem(std::unique_ptr<Item> item, int quantity){

    if (!item){
        throw InventoryException("Cannot add an empty item.");
    }

    if (quantity <= 0){
        throw InventoryException("Quantity must be positive.");
    }

    //check if item already exists
    for (const auto& existingItem : items){
        if (existingItem->getName() == item->getName() &&
            existingItem->getType() == item->getType()) {

            //check maximum stack size (10)
            if (existingItem->getQuantity() + quantity > 10){
                throw InventoryException("Maximum quantity is 10.");
            }

            //add quantity to existing item
            existingItem->addQuantity(quantity);

            std::cout << "Added " << quantity << " "
                 << item->getName() << "(s).\n";
                 
            return;
        }
    }
    //check maximum quantity for new item
    if (quantity > 10){
        throw InventoryException("Maximum quantity is 10.");
    }

    //set quantity for new item
    item->addQuantity(quantity - 1);
    items.push_back(std::move(item));
    std::cout << "Item added successfully.\n";
}

//removes item from inventory
bool Inventory::removeItem(const std::string& name, int amount){
    if (amount <= 0){
        return false;
    }
    for (auto it = items.begin(); it != items.end(); ++it){
        if ((*it)->getName() == name){
            if ((*it)->getQuantity() < amount){
                return false;
            }
            (*it)->removeQuantity(amount);
            
            //delete item if quantity reaches zero
            if ((*it)->getQuantity() == 0){
                items.erase(it);
            }
            return true;
        }
    }
    return false;
}

//finds item by name
Item* Inventory::findItem(const std::string& name) const{

    for (const auto& item : items){
        if (item && item->getName() == name){
            return item.get();
        }
    }
    return nullptr;
}

//displays all inventory items
void Inventory::displayInventory() const{
    if (items.empty()){
        std::cout << "Your inventory is empty.\n";
        return;
    }
    std::cout << "\n~~~~~ GAME INVENTORY ~~~~~\n";
    for (const auto& item : items){
        std::cout << "Name: " << item->getName() << "\n";
        std::cout << "Type: " << item->getType() << "\n";
        std::cout << "Quantity: " << item->getQuantity() << "\n";
        std::cout << "Value: " << item->getValue() << "\n";
        std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    }
}

//saves inventory contents to a file
void Inventory::saveToFile(const std::string& filename) const{
    std::ofstream file(filename);

    if (!file.is_open()){
        throw InventoryException("Could not open file for saving.");
    }

    // save item type, name, value, and quantity
    for (const auto& item : items) {
        file << item->getType() << " "
            << item->getName() << " "
            << item->getValue() << " "
            << item->getQuantity() << "\n";
    }

    file.close();

    std::cout << "Inventory saved successfully.\n";
}

//loads inventory contents from a file
void Inventory::loadFromFile(const std::string& filename){
    std::ifstream file(filename);

    if (!file.is_open()) {
        throw InventoryException("Could not open file for loading.");
    }

    std::string type;
    std::string name;
    int value;
    int quantity;

    //clear current inventory before loading saved items
    items.clear();

    while (file >> type >> name >> value >> quantity){

        if (value < 0 || quantity <= 0 || quantity > 10){
            throw InventoryException("Invalid item data in file.");
        }

        //recreate derived class
        if (type == "Weapon"){
            addItem(std::unique_ptr<Item>(new Weapon(name, value)), quantity);

        }else if (type == "Armor"){
            addItem(std::unique_ptr<Item>(new Armor(name, value)), quantity);

        }else if (type == "Potion"){
            addItem(std::unique_ptr<Item>(new Potion(name, value)), quantity);

        }else{
            throw InventoryException("Unknown item type in file.");
        }
    }

    // detect incorrectly formatted file data
    if (!file.eof()){
        throw InventoryException("Error reading inventory file.");
    }
    file.close();
    std::cout << "Inventory loaded successfully.\n";
}
