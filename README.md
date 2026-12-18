# 42 Piscine - Object-Oriented Programming

A practical introduction to **Object-Oriented Programming (OOP)** in C++, covering software design principles, object relationships, UML diagrams, SOLID principles, and design patterns.

This repository contains notes, examples, and exercises from the 42 Piscine of Object-Oriented Programming.

## Table of Contents

- [Overview](#overview)
- [Module 00 — Encapsulation](#module-00--encapsulation)
- [Module 01 — Relationships](#module-01--relationships)
- [Module 02 — UML](#module-02--uml-unified-modeling-language)
- [Module 03 — SOLID Principles](#module-03--solid-principles)
- [Module 04 — Design Patterns](#module-04--design-patterns)
- [Module 05 — Train Yourself](#module-05--train-yourself)
- [How Everything Fits Together](#how-everything-fits-together)

---

## Overview

Object-Oriented Programming is a programming paradigm based on objects, which combine data (attributes) and behavior (methods).

| Module | Topic | Main concepts |
|---|---|---|
| 00 | Encapsulation | Data hiding, access control |
| 01 | Relationships | Association, aggregation, composition, inheritance, dependency, interfaces |
| 02 | UML | Class diagrams, relationships, visibility |
| 03 | SOLID | Five software design principles |
| 04 | Design Patterns | Creational, structural, behavioral patterns |
| 05 | Train Yourself | Railway network simulation |

---

# Module 00 — Encapsulation

## What is Encapsulation?

Encapsulation is the principle of hiding the internal state of an object and controlling access to it.

Instead of allowing everyone to modify data directly, a class exposes only what is necessary through public methods.

### Benefits

- Protects object state.
- Prevents invalid values.
- Makes debugging easier.
- Allows implementation details to change without affecting users of the class.

### Real-world example: ATM

Think of a bank account. You cannot directly modify your account balance. Instead, you must use operations such as:

- Deposit
- Withdraw
- Transfer

The bank controls whether each operation is allowed.

This is the idea behind encapsulation: **protect the data and control how it is accessed or modified.**

---

# Module 01 — Relationships

Object-Oriented Programming allows objects to interact and share data through different types of relationships.

These relationships describe how classes are connected, how dependent they are on each other, and who owns their lifetimes.

## 1. Association — General Connection

Association is a loose relationship between two independent classes.

- Neither object owns the other.
- Both objects have independent lifecycles.
- They can interact without depending on each other's existence.

Example: CPU and Printer.

```text
CPU -------- Printer
```

A CPU can exist without a printer and can connect to another printer. A printer can also exist without a particular CPU.

```cpp
class Printer;

class CPU
{
private:
    Printer* printer;
};
```

## 2. Aggregation — Has-A Relationship

Aggregation is a specialized form of association representing a whole-part relationship.

- The whole contains or references a part.
- The part can exist independently.
- Destroying the whole does not necessarily destroy the part.

Example: CPU and Screen.

```text
CPU
 |
 +---- Screen
```

The screen can exist independently of the CPU.

A common C++ representation is a collection of pointers or references:

```cpp
std::vector<Screen*>
```

## 3. Composition — Strong Whole-Part Relationship

Composition represents a strong ownership relationship.

- The whole owns its parts.
- Parts are tied to the lifecycle of the whole.
- Destroying the whole destroys its owned parts.

Example: CPU and GPU.

```text
CPU
 |
 +---- GPU
```

```cpp
class CPU
{
private:
    GPU gpu;
};
```

The GPU is stored directly as a member of CPU.

## 4. Inheritance — Is-A Relationship

Inheritance allows a new class (child/subclass) to reuse and extend the properties and methods of an existing class (parent/superclass).

It models an **is-a** relationship.

Example: Animal and Dog.

```text
       Animal
          |
         Dog
```

A Dog is an Animal, so it inherits common behavior such as `eat()` and `sleep()`, while adding its own behavior such as `bark()`.

Another example:

```text
CPU
 |
 | Inheritance
 |
Processor
```

A Processor inherits common CPU properties and behavior, such as clock speed and number of cores, while adding specific information such as manufacturer and model.

## 5. Dependency — Temporary Relationship

Dependency is a temporary relationship where one class uses another class to perform an operation.

```text
Printer
   ^
   |
Document
```

```cpp
Printer printer;
Document document;

printer.print(document);
```

The Printer uses the Document during the method call without necessarily owning it.

## 6. Virtual Base Class — Diamond Problem

In C++, virtual inheritance solves the diamond problem in multiple inheritance.

```text
       Base
       /  \
      /    \
   Der1    Der2
      \    /
       Child
```

Without virtual inheritance, `Child` receives two separate copies of `Base`.

Virtual inheritance ensures that only one shared instance of the base class exists.

```cpp
class Base
{
public:
    int data;
};

class Der1 : virtual public Base {};
class Der2 : virtual public Base {};

class Child : public Der1, public Der2 {};
```

Here, `Child` contains only one shared `Base` subobject.

## 7. Interface — Pure Virtual Class

In C++, an interface can be represented by an abstract class containing pure virtual functions.

An interface defines a contract that derived classes must implement.

- Pure virtual functions use `= 0`.
- An abstract class cannot be instantiated directly.
- An interface typically contains no data members.
- A virtual destructor should be provided when objects may be deleted through base-class pointers.

```cpp
class IShape
{
public:
    virtual void draw() = 0;
    virtual ~IShape() {}
};

class Circle : public IShape
{
public:
    void draw() override
    {
        // Implementation
    }
};
```

---

# Module 02 — UML (Unified Modeling Language)

## What is UML?

UML is a graphical modeling language used to represent the architecture and behavior of software systems.

It helps developers visualize a system before implementing it.

Common UML diagrams include:

- Class diagrams
- Sequence diagrams
- Activity diagrams
- Deployment diagrams

## Class Diagrams

A class is represented by a rectangle containing three sections:

1. Class name.
2. Attributes.
3. Methods.

Example:

```text
+--------------------------------------+
|            «abstract»                |
|           LinkablePart               |
+--------------------------------------+
| + execute(p_pressure: float)* = 0    |
+--------------------------------------+
                 ▲
                 |
+--------------------------------------+
|               Injector               |
+--------------------------------------+
| - _chamber: ExplosionChamber*        |
+--------------------------------------+
| + execute(p_pressure: float): void   |
+--------------------------------------+
```

## UML Relationships

### Inheritance

A solid line with a hollow triangle pointing to the parent class.

```text
Child --------▷ Parent
```

The child inherits from the parent.

### Implementation

A dashed line with a hollow triangle pointing to the interface.

```text
ConcreteClass - - -▷ Interface
```

The concrete class implements the interface.

### Aggregation

A hollow diamond represents aggregation.

```text
Whole ◇──────── Part
```

The part can exist independently of the whole.

Example: DAE and Direction.

### Composition

A solid diamond represents composition.

```text
Whole ◆──────── Part
```

The part belongs to the whole and shares its lifecycle.

Example: Car and Motor.

## Class Visibility

| Symbol | Visibility |
|---|---|
| `+` | Public |
| `-` | Private |
| `#` | Protected |
| `*` | Pure virtual / abstract notation in the examples |

## UML Diagram Conventions

- Parent classes are generally placed above child classes.
- Inheritance arrows point toward the parent.
- Relationships should be arranged to make the architecture easy to understand.

Reference: [UML Class Diagram Tutorial — Visual Paradigm](https://www.visual-paradigm.com/guide/uml-unified-modeling-language/uml-class-diagram-tutorial/).

---

# Module 03 — SOLID Principles

SOLID represents five software design principles proposed by Robert C. Martin.

Their purpose is to make software easier to maintain, test, extend, and understand.

## S — Single Responsibility Principle

A class should have **one reason to change**.

Bad example:

```cpp
class User
{
    void saveToDatabase();
    void printReport();
    void login();
    void sendEmail();
};
```

The class handles too many responsibilities.

Better design:

```text
User
UserRepository
EmailService
ReportPrinter
```

Each class has one responsibility.

## O — Open/Closed Principle

Software entities should be:

- Open for extension.
- Closed for modification.

```cpp
class Animal
{
public:
    virtual void speak() = 0;
};
```

Instead of modifying the existing class every time a new animal is added:

```cpp
class Dog : public Animal {};
class Cat : public Animal {};
class Cow : public Animal {};
```

Existing code can remain unchanged while new behavior is introduced through extension.

## L — Liskov Substitution Principle

A derived class should behave like its base class.

Any subclass should be replaceable by its parent class without breaking the program or changing expected behavior.

Problematic example:

```cpp
class Bird
{
public:
    virtual void fly();
};

class Penguin : public Bird
{
};
```

A penguin cannot fly, so inheriting from a Bird abstraction that requires flying can violate the principle.

Better design:

```text
       Animal
          |
         Bird
        /    \
 FlyingBird  Penguin
```

The inheritance hierarchy should accurately represent behavior.

## I — Interface Segregation Principle

No class should be forced to depend on methods it does not use.

Instead of creating one large interface:

```cpp
class Machine
{
public:
    void print();
    void scan();
    void fax();
};
```

Separate the responsibilities:

```text
Printer
Scanner
Fax
```

A printer does not need to implement empty scanning or faxing methods.

Benefits:

- Fewer unnecessary implementations.
- Less impact when interfaces change.
- Clearer contracts.
- Easier testing and mocking.

## D — Dependency Inversion Principle

High-level modules should not depend directly on low-level modules. Both should depend on abstractions.

In other words: **depend on abstractions, not concrete implementations.**

Problematic example:

```cpp
class Game
{
private:
    Keyboard keyboard;
};
```

The Game class depends directly on a concrete Keyboard implementation.

Better:

```cpp
class InputDevice
{
public:
    virtual bool keyPressed() = 0;
    virtual ~InputDevice() {}
};
```

Different implementations can satisfy the same abstraction:

```text
InputDevice
    |
    +---- Keyboard
    |
    +---- Controller
    |
    +---- TouchScreen
```

The Game class can now work with any implementation of `InputDevice`.

---

# Module 04 — Design Patterns

## What are Design Patterns?

Design patterns are proven, reusable solutions to recurring software design problems.

They are not code that should be copied blindly. They are reusable architectural ideas.

The famous Gang of Four (GoF) book was written by:

- Erich Gamma
- Richard Helm
- Ralph Johnson
- John Vlissides

## Design Pattern Categories

There are three main categories.

### 1. Creational Patterns

Deal with object creation.

| Pattern | Purpose |
|---|---|
| Abstract Factory | Creates families of related objects. |
| Builder | Separates complex object construction from its representation. |
| Factory Method | Delegates object creation to factory methods or subclasses. |
| Prototype | Creates objects by cloning existing instances. |
| Singleton | Ensures a single instance of a class. |

### 2. Structural Patterns

Deal with how classes and objects are assembled into larger structures.

| Pattern | Purpose |
|---|---|
| Adapter | Makes incompatible interfaces work together. |
| Bridge | Separates abstraction from implementation. |
| Composite | Organizes objects into tree structures. |
| Decorator | Adds responsibilities dynamically. |
| Facade | Provides a simplified interface to a complex subsystem. |
| Flyweight | Shares objects to reduce memory usage. |
| Proxy | Controls access to another object. |

### 3. Behavioral Patterns

Deal with communication and responsibility between objects.

| Pattern | Purpose |
|---|---|
| Chain of Responsibility | Passes requests through a chain of handlers. |
| Command | Encapsulates a request as an object. |
| Interpreter | Defines a representation and interpreter for a language. |
| Iterator | Provides sequential access to a collection. |
| Mediator | Centralizes communication between objects. |
| Observer | Notifies dependent objects when state changes. |
| State | Changes behavior based on internal state. |
| Strategy | Makes algorithms interchangeable. |
| Template Method | Defines an algorithm structure with customizable steps. |
| Visitor | Adds operations to object structures without changing their classes. |

## Important Design Patterns

### Singleton

The Singleton pattern ensures that only one instance of a class exists and provides a global access point to it.

Typical use cases:

- Logger.
- Configuration manager.
- Cache manager.
- Shared resource manager.

```cpp
#include <iostream>

class Singleton
{
private:
    static Singleton* instance;

    Singleton()
    {
        std::cout << "Singleton instance created.\n";
    }

    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

public:
    static Singleton* getInstance()
    {
        if (instance == nullptr)
            instance = new Singleton();

        return instance;
    }

    void showMessage()
    {
        std::cout << "Hello from Singleton!" << std::endl;
    }
};

Singleton* Singleton::instance = nullptr;

int main()
{
    Singleton* s1 = Singleton::getInstance();
    s1->showMessage();

    Singleton* s2 = Singleton::getInstance();

    std::cout << (s1 == s2); // 1 (true)

    return 0;
}
```

How it works:

- The constructor is private.
- A static pointer stores the unique instance.
- `getInstance()` creates the instance only when necessary.
- Copy construction and assignment are deleted to prevent copying.

### Factory Method

The Factory Method pattern provides an interface for creating objects while allowing the creation logic to determine which concrete object is instantiated.

It hides object creation details from the client.

Instead of:

```cpp
new Dog;
new Cat;
new Bird;
```

The client asks a factory:

```cpp
Animal* animal = factory.create("Dog");
```

Benefits:

- Centralized object creation.
- Less coupling between client code and concrete classes.
- Easier extension with new object types.

### Command

The Command pattern encapsulates a request as an object.

It separates the object that triggers an operation from the object that performs it.

Main components:

- **Command:** Defines the execution interface, usually `execute()`.
- **Concrete Command:** Implements a specific operation.
- **Receiver:** Performs the actual work.
- **Invoker:** Triggers command execution.

Example use cases:

```text
Undo
Redo
Copy
Paste
```

Each operation becomes an object that can be stored, queued, or reversed.

### Mediator

The Mediator pattern centralizes communication between multiple components.

Instead of allowing objects to communicate directly with each other, they communicate through a mediator.

This reduces coupling and makes the system easier to maintain.

### Observer

The Observer pattern defines a one-to-many relationship between objects.

- A Subject holds the main data.
- Observers subscribe to the Subject.
- When the Subject changes, its observers are notified.

Example:

```text
          Button
             |
         Observers
        /   |   \
    Window Menu Logger
```

Clicking the button notifies all registered observers.

Observer is commonly used in GUI frameworks and event systems.

### Facade

The Facade pattern provides a simplified interface to a complex subsystem.

It hides internal complexity from the client.

Example:

```text
          Sort
         / |  \
        /  |   \
 QuickSort MergeSort BubbleSort
```

The client uses a simple interface to select or execute an algorithm without dealing directly with the internal subsystem.

---

# Module 05 — Train Yourself

## Objective

Create a program that simulates a complex railway network with multiple trains operating simultaneously.

The exercise combines the concepts learned in the previous modules:

- UML diagrams.
- Encapsulated classes and structures.
- Design pattern implementations.
- Appropriate use of attributes and properties.

## Introduction

The main goal is to estimate the average travel time between two points in the network.

The simulation must also manage train overtaking and implement a pathfinding system to determine optimal routes between stations.

## Requirements

The program should support:

1. Defining a railway network composed of multiple cities and rail segments.
2. Modeling trains with:
   - A name.
   - A unique identifier (ID).
   - Maximum acceleration force.
   - Maximum braking force.
3. Defining a maximum allowed speed for each rail segment.
4. Implementing a random event generator that can produce events in cities or on rail segments.

This exercise brings together OOP concepts, software architecture, UML, SOLID, and design patterns in a single practical project.

---

# How Everything Fits Together

The modules build upon each other, moving from basic C++ object-oriented concepts toward larger software architecture.

```text
         C++ Syntax
             |
             v
       Classes & Objects
             |
             v
        Encapsulation
             |
             v
     Object Relationships
             |
             v
           UML
     (Design before coding)
             |
             v
           SOLID
      (Good architecture)
             |
             v
      Design Patterns
   (Reusable solutions)
             |
             v
      Railway Simulation
       (Practical project)
```

The overall goal is to learn not only how to write C++ code, but also how to design software that is understandable, maintainable, and extensible.

---

## References

- [UML Class Diagram Tutorial — Visual Paradigm](https://www.visual-paradigm.com/guide/uml-unified-modeling-language/uml-class-diagram-tutorial/)
- Gang of Four — *Design Patterns: Elements of Reusable Object-Oriented Software*
