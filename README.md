# Vehicle Registry System

## Project Overview

The Vehicle Registry System is a C++ console-based application developed using Object-Oriented Programming (OOP) concepts. The system allows users to manage different types of vehicles, store their information, display records, and search vehicles by their ID.

This project demonstrates the use of:

* Classes and Objects
* Encapsulation
* Constructors and Destructors
* Static Members
* Inheritance (Single, Multilevel, Multiple, and Hierarchical)
* Polymorphism
* Dynamic Memory Allocation
* Vector Container

---

## Features

* Add Sedan vehicles
* Add SUV vehicles
* Add Sports Cars
* Display all registered vehicles
* Search vehicles by Vehicle ID
* Display total number of vehicles
* Menu-driven user interface

---

## Class Structure

### 1. Vehicle (Base Class)

#### Attributes

* vehicleID
* manufacturer
* model
* year
* static totalVehicles

#### Methods

* Constructors
* Destructor
* setVehicleID()
* getVehicleID()
* display()

---

### 2. Car (Derived from Vehicle)

#### Additional Attribute

* fuelType

---

### 3. ElectricCar (Derived from Car)

#### Additional Attribute

* batteryCapacity

---

### 4. Aircraft (Derived from Vehicle)

#### Additional Attribute

* flightRange

---

### 5. FlyingCar (Multiple Inheritance)

Derived from:

* Car
* Aircraft

---

### 6. SportsCar (Derived from ElectricCar)

#### Additional Attribute

* topSpeed

---

### 7. Sedan (Derived from Car)

Hierarchical inheritance example.

---

### 8. SUV (Derived from Car)

Hierarchical inheritance example.

---

### 9. VehicleRegistry

#### Functions

* addVehicle()
* displayAll()
* searchById()

Stores vehicle records using a vector of Vehicle pointers.

---

## Inheritance Used

| Inheritance Type         | Class                       |
| ------------------------ | --------------------------- |
| Single Inheritance       | Car → Vehicle               |
| Multilevel Inheritance   | ElectricCar → Car → Vehicle |
| Multiple Inheritance     | FlyingCar → Car + Aircraft  |
| Hierarchical Inheritance | Sedan, SUV → Car            |

---

## OOP Concepts Implemented

### Encapsulation

Data members are protected/private and accessed through member functions.

### Constructor

Used to initialize vehicle details.

### Destructor

Used to manage object cleanup and vehicle count.

### Static Member

`totalVehicles` keeps track of the total number of vehicles created.

### Polymorphism

The `display()` function is declared virtual and overridden in derived classes.

---

## Compilation

### Using g++

```bash
g++ VehicleRegistry.cpp -o VehicleRegistry
```

### Run

```bash
./VehicleRegistry
```

---

## Sample Menu

```text
Vehicle Registry System

1. Add Sedan
2. Add SUV
3. Add Sports Car
4. View All Vehicles
5. Search Vehicle by ID
6. Show Total Vehicles
7. Exit
```

---

## Author

Priyanshu Chauhan

## Language

C++

## Compiler

GCC / MinGW / CodeBlocks / Visual Studio Code
