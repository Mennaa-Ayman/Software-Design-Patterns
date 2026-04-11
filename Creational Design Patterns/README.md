# Creational Design Patterns

Creational Design Patterns 

[1. Singleton Pattern](#1-singleton-design-pattern)  
[2. Factory Method Pattern](#2-factory-method-design-pattern)  
[3. Abstract Factory Pattern](#3-abstract-factory-design-pattern)  
[4. Builder Pattern](#4-builder-design-pattern)  
[5. Prototype Pattern](#5-prototype-design-pattern)  


## 1. Singleton Design Pattern
- **Purpose:** Restrices the instantation of a class to one **SINGLE instance**.  
- **Intent:**
    - Ensure single instance of a class
    - Static method to **control access creation**
    - **Private Constructor**, the static method of the class will be able to call the constructor but not other objects
- **Motivation:**
    - Single responsibility, Global Access Single Object
    - Lazy Intialization inside static method, so the method returns that instance on all subsequent calls
- **Structure:**  
![](../assets/Singleton.png)  
- **Use Cases:** Logging Systems, Database Connections.

## 2. Factory Method Design Pattern
- **Purpose:** Provides an interface for creating objects in a superclass, allowing subclasses to alter the type of objects that will be created.
- **Intent:**
    - To seperate creation object to subclasses
    - Isolate repeated logic of creation object into factory methid

- **Motivation:**
    - Decouple Logic from multivariation of creation
    - Apply **DRY** (Don't Repeat Yourself), repeated logic should be seperated in one function

- **Structure:**  
![](../assets/Factory_Method.png)  

- **Use Cases:** Games Development - Creating different characters types.
## 3. Abstract Factory Design Pattern
## 4. Builder Design Pattern
## 5. Prototype Design Pattern