# Software Design Patterns

Collection for implementation of **Creational**, **Structural** and **Behavioral** Design Patterns in **C++**. Each design pattern is demonstrated on **practical use cases** and **clear documentation**. 

## Overview
Design patterns are typical solutions to commonly occuring problems in software design. They are like pre-made blueprints that you can customize to solve a recurring design problem in your code.  

A design pattern typically consists of several **well-defined sections**. Each section captures a different aspect of the pattern.

**1. Intent:** Concise statement that summarizes both the problem the pattern addresses and its core solution.  
**2. Motivation:** Explains the underlying problem and how the pattern offers a solution, detailing the circumstances in which the pattern is useful.  
**3. Structure:** Shows the relationships and interactions between classes and objects within the pattern

## Implemented Design Patterns
### 1. Creational Design Patterns
Creational DPs focuses on the flexible and reusable instantiation of objects or simply **How an Object is being created?** They make the system independant of how objects are created and represented.
- **Singleton:** Used to ensure that the class has only one instance and providing a global access point to this instance.
- **Factory Method:** Defines an interface for creating objects, but letting subclasses alter the type of objects that will be created.
- **Abstract Factory Method:** Creating families of related or dependant objects without specifying their concrete classes.

## Getting Started
Each pattern contains an `example.cpp` that demonstrates its usage.   
Compile one pattern example
```
cd Creational Design Pattern/Singleton
g++ Singleton.cpp example.cpp -o Singleton
``` 