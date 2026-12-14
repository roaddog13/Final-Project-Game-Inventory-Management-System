/******************************************************************************
Trio Cunha
CS211 Final Interactive Project Submission
Game Inventory Management System
Items.h
*******************************************************************************/
#ifndef ITEMS_H
#define ITEMS_H
#include <iostream>
#include <string>

//base class Item
class Item{
protected:
    std::string name;
    int quantity = 1;

public:
    Item(const std::string& name)
        : name(name) {}

    virtual ~Item() = default;

    std::string getName() const{
        return name;
    }

    //virtual functions for polymorphism
    virtual void useItem() = 0;
    virtual std::string getType() const = 0;
    virtual int getValue() const = 0;
    
    int getQuantity() const{
        return quantity;
    }

    void addQuantity(int amount){
        quantity += amount;
    }

    void removeQuantity(int amount){
        quantity -= amount;
    }
};

//derived class Weapon
class Weapon : public Item{
private:
    int damage;
    int weaponCount = 0;

public:
    Weapon(const std::string& name, int damage)
        : Item(name), damage(damage){}

    void useItem() override{
        std::cout << name << " used!\n";
    }

    std::string getType() const override{
        return "Weapon";
    }

    int getValue() const override{
        return damage;
    }

    int getDamage() const{
        return damage;
    }
};

//derived class Armor
class Armor : public Item{
private:
    int defense;
    int armorCount = 0;

public:
    Armor(const std::string& name, int defense)
        : Item(name), defense(defense){}

    void useItem() override{
        std::cout << name << " equipped!\n";
    }

    std::string getType() const override{
        return "Armor";
    }

    int getValue() const override{
        return defense;
    }

    int getDefense() const{
        return defense;
    }
};

//derived class Potion
class Potion : public Item{
private:
    int healAmount;
    int potionCount = 0;

public:
    Potion(const std::string& name, int healAmount)
        : Item(name), healAmount(healAmount){}

    void useItem() override{
        std::cout << name << " consumed!\n";
    }

    std::string getType() const override{
        return "Potion";
    }

    int getValue() const override{
        return healAmount;
    }

    int getHealAmount() const{
        return healAmount;
    }
};
#endif
