# Creational Design Patterns

[1. Singleton Pattern](#1-singleton-design-pattern)  
[2. Factory Method Pattern](#2-factory-method-design-pattern)  
[3. Abstract Factory Pattern](#3-abstract-factory-design-pattern)  
[4. Builder Pattern](#4-builder-design-pattern)  
[5. Prototype Pattern](#5-prototype-design-pattern)  


## 1. Singleton Design Pattern
- **Intent:** Restrices the instantation of a class to one **SINGLE instance**. 

- **Motivation:**
    - Single responsibility, Global Access Single Object
    - Lazy Intialization inside static method, so the method returns that instance on all subsequent calls
- **Structure:**  
![](../assets/Singleton.png)  
- **Use Cases:** Logging Systems, Database Connections.

## 2. Factory Method Design Pattern
- **Intent:** Seperate creation object to subclasses and isolate repeated logic of creation object into factory method.

- **Motivation:**
    - Decouple Logic from multivariation of creation
    - Apply **DRY** (Don't Repeat Yourself), repeated logic should be seperated in one function

- **Structure:**  
![](../assets/Factory_Method.png)  

- **Use Cases:** Games Development - Creating different characters types.

## 3. Abstract Factory Design Pattern
- **Intent:** Encapsulate a group of factories with a common theme in a single factory.

- **Motivation:**
    - Decouple client code from concrete products
    - Apply **SRP** (Single Responsibility Principle) & **OCP** (Open-closed princple)
- **Structure:**  
![](../assets/Abstract_Factory_Method.png)
- **Use Cases:** GUI toolkits - support multiple OS themes

## 4. Builder Design Pattern
- **Intent:**
- **Motivation:**
- **Structure:**  
- **Use Cases:**
## 5. Prototype Design Pattern
- **Intent:**
- **Motivation:**
- **Structure:**  
- **Use Cases:**