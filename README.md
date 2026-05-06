🚗 Vehicle Registry System (C++)
📌 Project Description

The Vehicle Registry System is a C++ console-based application that allows users to manage different types of vehicles. It demonstrates core Object-Oriented Programming (OOP) concepts such as:

Inheritance (Single, Multilevel, Multiple)
Polymorphism (Virtual functions)
Encapsulation
Dynamic memory allocation

The system supports adding, displaying, and searching vehicle records.

🎯 Features
Add different types of vehicles:
Car
Electric Car
Flying Car
Sports Car
Sedan
SUV
Display all registered vehicles
Search vehicle by ID
Uses dynamic object creation (new keyword)
Clean memory management using destructor
🧠 Concepts Used
Classes & Objects
Constructors (Default & Parameterized)
Function Overriding
Virtual Functions
Static Data Members
Multiple Inheritance
Array of Pointers
🏗️ Class Structure
Vehicle
  ↓
Car
  ↓
ElectricCar → SportsCar
  ↓
Sedan / SUV

Aircraft
  ↓
FlyingCar (Car + Aircraft)
▶️ How to Run
Step 1: Compile
g++ main.cpp -o vehicle
Step 2: Run
./vehicle
🖥️ Sample Menu
-----Vehicle Registry-----
1.Add
2.Show
3.Search
4.Exit
🔗 Online Compiler (GDB Link)
https://onlinegdb.com/2oUvusSPa

📸 
<img width="1920" height="4811" alt="PR-3" src="https://github.com/user-attachments/assets/2fbcd5d4-e0b4-41b5-bd59-e570b57649b3" />



📂 Folder Structure
Vehicle-Registry/
│── main.cpp
│── README.md
│── screenshots/
│     ├── menu.png
│     ├── add.png
│     ├── show.png
│     └── search.png
👨‍💻 Author
Name: (Tirth)

Course: C++ Programming
Project: Vehicle Registry System
