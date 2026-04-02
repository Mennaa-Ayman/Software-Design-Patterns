# Creational Design Patterns

[1. Singleton Pattern](#1-singleton-design-pattern)  
[2. Factory Method Pattern](#2-factory-method-design-pattern)  
[3. Abstract Factory Pattern](#3-abstract-factory-design-pattern)  
[4. Builder Pattern](#4-builder-design-pattern)  
[5. Prototype Pattern](#5-prototype-design-pattern)  


## 1. Singleton Design Pattern
![](../assets/Singleton.png)
- **Definition:** Ensures that a claas has only one instance and provides a global point of access to it.  
- **Purpose:** Restrices the instantation of a class to one SINGLE instance.  
- **Singleton Structure:**  
    - Private Static Field for storing the singleton instance
    - Public static creation method for getting the singleton instance
    - **Lazy Intialization** inside static method, so the method returns that instance on all subsequent calls
    - **Private Constructor**, the static method of the class will be able to call the constructor but not other objects
- **Common Uses:**  
    - Logging Systems
    - Configuration Management (shared access to a global settings instance)  
    - Database Connections

- **Problems Singleton solved:**  
    - Ensure that a class has a **single instance**, which can't be implemented by a regular constructor
    - Provide a global access point to that instance, just like a global variable



## 2. Factory Method Design Pattern
## 3. Abstract Factory Design Pattern
## 4. Builder Design Pattern
## 5. Prototype Design Pattern