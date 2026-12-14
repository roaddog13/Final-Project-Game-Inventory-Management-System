# Final Project: Game Inventory Management System
## Description
The Game Inventory Management System is a C++ application designed to simulate the inventory management mechanics found commonly in games.
The motivation behind this project was to explore how inventory systems work in video games and how programming concepts can be used to organize and manage different types of items. Many games allow players to collect weapons, armor, and consumable items, but managing these items requires an organized system that tracks their types and quantities.
This project provides a simple inventory system where users can add, remove, search, display, save, and load items. It uses object-oriented programming to represent different item types and manage them through an inventory.
This project helped me develop a better understanding of C++ classes, inheritance, polymorphism, virtual functions, file input/output, and exception handling.
## Table of Contents
- [Installation](#installation)
- [Mockup](#mockup)
- [Features](#features)
- [Usage](#usage)
- [Technologies](#technologies)
- [Credits](#credits)
- [License](#license)
- [Tests](#tests)
## Installation
This application runs locally and requires a C++ compiler.
- C++ compiler (G++, GCC, or compatible compiler)
- Terminal or command prompt

Class UML Diagram:
![Screenshot of Class UML Diagram](<assets/images/CS211 Final Class UML Diagram.png>)
## Mockup
The following screenshot demonstrates application running in terminal.
![Screenshot of the page](<assets/images/mockupScreenshot.png>)
## Features
- Item Management: Add and remove weapons, armor, and potions.
- Quantity Management: Track quantities of individual items and stack matching items.
- Inventory Display: View items currently stored in inventory.
- Item Search: Find item using its name.
- Polymorphism: Use shared base class to handle different derived item types.
- File Storage: Save inventory information to text file.
- File Retrieval: Load previously saved inventory information.
- Input Validation: Handle invalid user input.
- Exception Handling: Provide error handling for invalid inventory operations.
## Usage
When the application starts, the user is presented with an interactive inventory menu.
The menu allows users to:
- Add a new item.
- Remove an existing item.
- Display the current inventory.
- Search for an item.
- Use an item.
- Save inventory data.
- Load previously saved inventory data.
- Exit the application.

Example:
A user can add a weapon named Sword with a damage value of 25 and a quantity of 2:
- ![Screenshot 1: Add weapon "Sword" with damage "25" and quantity "2"](assets/images/Example1_Create.png)

The inventory stores the item and displays its information when the user chooses to view the inventory.
- ![Screenshot 2: store and display "Sword"](assets/images/Example2_Display.png)

When the user saves the inventory, the information is written to items.txt. The saved information can later be retrieved using load.
- ![Screenshot 3: Save and load "Sword"](assets/images/Example3_SaveAndLoad.png)

## Technologies
- Language: C++
- Concepts: Object-Oriented Programming, Inheritance, Polymorphism, Encapsulation, Virtual Functions, File Input/Output, and Exception Handling.
## Credits
This project was developed independently as a C++ programming project.
Developer: [Trio Cunha]
Course: CS211 Intermediate Programming
Instructor: [James McDonald]
## License
This project is intended for educational purposes.
MIT License
Copyright (c) [2026] [Trio Cunha]

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
## Tests
The application should be tested using the following scenarios:
- Add a weapon, armor, and potion.
- Add multiple quantities of the same item and verify that they stack correctly.
- Attempt to exceed the maximum item quantity.
- Remove some or all of an item's quantity.
- Search for an item that exists.
- Search for an item that does not exist.
- Save the inventory and verify that items.txt is created.
- Load previously saved inventory data and verify that the items are restored.
- Enter invalid menu options and verify that the program handles them correctly.
- Exit the application successfully.
