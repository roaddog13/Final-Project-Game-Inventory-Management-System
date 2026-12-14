/******************************************************************************
Trio Cunha
CS211 Final Interactive Project Submission
Game Inventory Management System
Inventory.h
*******************************************************************************/
#ifndef INVENTORY_H
#define INVENTORY_H
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include <stdexcept>
#include "Items.h"

//custom exception class
class InventoryException : public std::runtime_error {
public:
    InventoryException(const std::string& message)
        : std::runtime_error(message) {}
};

class Inventory {
protected:
    //stores Weapon, Armor, Potion objects
    std::vector<std::unique_ptr<Item>> items;

public:
    Inventory(std::vector<std::unique_ptr<Item>> items = {});

    //adds new item to inventory
    virtual void addItem(std::unique_ptr<Item> item, int quantity = 1);

    virtual ~Inventory() = default;

    //removes item by name
    bool removeItem(const std::string& name, int amount = 1);

    //finds item by name
    Item* findItem(const std::string& name) const;

    //displays all inventory items
    void displayInventory() const;

    //saves inventory to a file
    void saveToFile(const std::string& filename) const;

    //loads inventory from a file
    void loadFromFile(const std::string& filename);
};
#endif
