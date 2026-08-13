# 42piscine-Object

42s' piscine of Object oriented programming

## Module 00 - Encapsulation

This module will introduce you to the concept of encapsulation.

`Encapsulation` is the principle of hiding the internal state of an object and controlling access to it.

Instead of letting everyone modify your data directly, you expose only what is necessary through public functions.

### Benefits:

- protects object state
- prevents invalid values
- easier debugging
- implementation can change without affecting users

### Real-world example

Think of an ATM.

You cannot directly change your account balance.

You must use

```
Deposit
Withdraw
Transfer
```

The bank decides whether the operation is allowed.

---

## Module 01 - Relationship

This module will introduce you to how variables/attributes can be linked together, using specific kind of relationship.

In Object Oriented Programming, objects can have relationships with one another, allowing them to interact and share data. The way objects are related to one another can be categorized into different types based on the degree of their dependence and ownership.

There are several kinds of relationships:

### Association (The General Connection)

What it is: A broad, "loose" relationship where two separate classes are connected or use each other, but neither owns the other. They exist independently.

Dependency: Weak. Both objects have their own independent lifecycle.

Example: CPU and Printer. They have a relationship where they collaborate to print documents, but neither object is dependent on the other and both can function independently.

```
CPU ---- Printer
```

A CPU can exist without printer, or connects to other printers.

A Printer can exist without that CPU, or connects to other CPU.

Example

```cpp
class Printer;

class CPU
{
private:
    Printer* printer;
};
```

### Aggregation (The "Has-A" Relationship)

A specialized form of `association` that represents a whole-part relationship. However, it is a weak whole-part relationship. The "part" can exist independently of the "whole".

Dependency: Moderate. One object contains another but doesn't own its lifetime. If the whole is destroyed, the part survives.

Example: CPU and Screen. They have a loose relationship where the screen is a separate object associated with the computer to enhance capabilities, but can exist independently.

```
CPU
 |
 +---- Screen
```

Screen can exist without the CPU.

```
Screen
```

still exists after leaving.

Usually

```cpp
std::vector<Screen*>
```

### Composition (The "Strict Whole-Part" Relationship)

The strongest relationship. It represents a whole-part relationship where the parts cannot exist independently of the whole.

Dependency: Strong/Critical. If the whole is destroyed, all its parts are destroyed along with it.

Example: CPU and GPU. A strong relationship where the GPU is part of the computer and cannot exist without it.

```
CPU
 |
 +---- GPU
```

Destroying the CPU (computer) destroys the GPU.

```cpp
class CPU
{
    private:
        GPU gpu;
};
```

The GPU cannot exist alone.

### Inheritance / Inherence (The "Is-A" Relationship)

What it is: A mechanism where a new class (child/subclass) is created by reusing and extending the properties and methods of an existing class (parent/superclass). It models an "is-a" hierarchy.

Dependency: Structural. The child class inherits code, reducing redundancy.

Example: An `Animal` class is the parent, and a `Dog` class is the child. A `Dog` is an `Animal`, meaning it automatically inherits traits like `eat()` or `sleep()` while adding its own unique traits like `bark()`.

The CPU is the parent class and the processor object is the child class. The processor object inherits the properties and behaviors of the CPU class, such as the clock speed and number of cores. However, the processor object also specializes the properties and behaviors of the CPU by adding specific information such as the make and model of the processor.

```
CPU
 |
<inherit>
 |
Processor
```

### Dependency

Temporary relationship.

```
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

Printer uses Document only during the call.

### Virtual Class (Virtual Base Class)

In C++, a virtual class usually refers to a virtual base class used to solve the "Diamond Problem" in multiple inheritance.
A "virtual class" (virtual base class) is not defined by how the class is written, but by how **another class** inherits from it.

```
    [ Base ]
    /      \
[Der1]    [Der2]
    \      /
   [Child]
```

- The Problem: If `Der1` and `Der2` inherit from `Base`, and `Child` inherits from both, `Child` gets two separate copies of `Base` data.
- The Solution: Marking the inheritance as `virtual` ensures only one shared instance of the base class exists.
- Syntax Example:

```cpp
class Base { public: int data; };
class Der1 : virtual public Base { };   // we call `Base` is virtual base class here, not in its class definition
class Der2 : virtual public Base { };
class Child : public Der1, public Der2 { }; // Only one copy of 'data' exist
```

### Interface (Pure Virtual Class)

An interface is created using an `abstract class` that contains **only** `pure virtual functions` and **no data members**.

- Purpose: It defines a strict contract that any deriving class must implement.
- Pure Virtual Syntax: An operation is declared as pure virtual by adding `= 0` to its declaration.
- Instantiation: You cannot create an object of an interface class directly.
- Syntax Example:

```cpp
class IShape {
public:
    virtual void draw() = 0; // Pure virtual function makes this an interface
    virtual ~IShape() {}    // Always include a virtual destructor
};

class Circle : public IShape {
public:
    void draw() override { /* Implementation */ }
};
```

---

## Module 02 - UML (Unified Modeling Language)

([Reference - Tutorial](https://www.visual-paradigm.com/guide/uml-unified-modeling-language/uml-class-diagram-tutorial/))

This module will introduce you to a way to represent graphicaly software architecture.

UML is a graphical modeling language that allows for the visual representation of different aspects of a software system. UML diagrams are graphical representations of these aspects, and there are several types of UML diagrams that can be used depending on the modeling needs.

There are multiples types of diagram, such as Class diagram, Sequence diagram, Activity diagram, Deployment diagram, etc.

Each type of UML diagram has its own characteristics and is used to represent different aspects of a system. By using a combination of these diagrams, it is possible to create a complete and detailed representation of a software system.

Classes are represented by `rectangular boxes` that contain the `name` of the class, its `attributes`, and its `methods`.

Attributes are represented below the name of the class and methods are represented below the attributes. Relationships between classes are represented by arrows.

There are several types of arrows that represent different relationships between classes, such as :

- Inheritance arrow, represented by a solid line with an arrow (─────▷) pointing to the parent class.

```
┌──────────────────────────────────────┐
│             «abstract»               │
│            LinkablePart              │
├──────────────────────────────────────┤
│ + execute(p_pression: float)* = 0    │  <-- Pure virtual / italicized
└──────────────────────────────────────┘
                  ▲
                  │
                  │  (Inheritance arrow pointing to Parent)
                  │
┌──────────────────────────────────────┐
│               Injector               │
├──────────────────────────────────────┤
│ - _chamber: ExplosionChamber*        │
├──────────────────────────────────────┤
│ + execute(p_pression: float): void   │
└──────────────────────────────────────┘
```

- Implementation arrow, represented by a dotted line with an arrow (- - - >) pointing to the interface. This arrow indicates that the class implements the methods defined in the interface.

- Aggregation arrow (tap hop doc lap, chi tham chieu, k so huu), represented by an open diamond with an arrow pointing to the containing class. It represents a "part of" relationship. Class Direction is a part of class DAE, objects of those classes have separate lifetimes.

```
┌───────────────────────────────┐                  ┌───────────────────────────────┐
│              DAE              │                  │           Direction           │
├───────────────────────────────┤                  ├───────────────────────────────┤
│ - _direction: Direction*      │◇─────────────────│                               │
│ - _force: float               │                  │                               │
├───────────────────────────────┤                  │                               │
│ + use(p_angle: float): void   │                  │                               │
└───────────────────────────────┘                  └───────────────────────────────┘
         [Hollow Diamond]
```

- Composition arrow (so huu), represented by a solid diamond with an arrow pointing to the containing class. A special type of aggregation where parts are destroyed when the whole is destroyed. Objects of class Motor live and die with class Car, and class Motor cannot stand by itself.

```
Parent / Container                     Component / Part
    ("The Whole")                          ("The Part")
  ┌──────────────┐                      ┌──────────────┐
  │     Car      │◆─────────────────────│    Motor     │
  └──────────────┘                      └──────────────┘
   [Solid Diamond]
```

Finally, it is important to note that relationships in a class diagram are generally "downward". This means that the parent class should be on top of the diagram, and the childrens classes bellow, with arrow pointing upside.

This arrow convention is used to facilitate reading and understanding of the diagram.

- Class visibility
  - `+`: public attribute
  - `-`: private attribute
  - `#`: protected attribute
  - `*`: italicized / pure virtual

## Module 03 - SOLID Principles

These are five design principles proposed by Robert C. Martin that make software easier to maintain, test, and extend.

### [S]olid - Single Responsability Principle

A class should have **one reason to change**.

Bad

```cpp
class User
{
    saveToDatabase();
    printReport();
    login();
    sendEmail();
};
```

One class does everything.

Better

```
User

UserRepository

EmailService

ReportPrinter
```

Each class has one job.

### s[O]lid - Open/Closed Principle

Classes should be:

- open for extension
- closed for modification

Suppose

```cpp
class Animal
{
public:
    virtual void speak() = 0;
};
```

Instead of modifying

```cpp
if (...)
```

every time you add an animal,

just create

```cpp
class Dog : public Animal {};
class Cat : public Animal {};
class Cow : public Animal {};
```

Existing code stays unchanged.

### so[L]id - Liskov Substitution Principle

A derived class should behave like its base class.

Suppose

```cpp
class Bird
{
    public:
        virtual void fly();
};
```

Then

```cpp
class Penguin : public Bird
{
};
```

is problematic because penguins cannot fly.

Better

```
        Animal
            |
           Bird
        /       \
FlyingBird      Penguin
```

The inheritance hierarchy should accurately model behavior.

### sol[I]d - Interface Segregation Principle

Don't force clients to depend on methods they don't use.

Instead of

```cpp
class Machine
{
    public:
        print();
        scan();
        fax();
};
```

Create

```
Printer

Scanner

Fax
```

Then a printer doesn't need empty scan methods.

### soli[D] - Dependency Inversion Principle

High-level modules should not depend on low-level modules; both should depend on abstractions (interfaces).
Depend on abstractions, not concrete implementations.

Instead of

```cpp
class Game
{
    private:
        Keyboard keyboard;
};
```

Use

```cpp
class InputDevice
{
    public:
        virtual bool keyPressed() = 0;
};
```

Then

```
Keyboard

Controller

TouchScreen
```

can all be substituted.

## Module 04 - Design Patterns

Design patterns are **proven solutions to recurring software design problems**. They are not code you copy, but reusable ideas.

The most influential collection was published by the **Gang of Four** (Erich Gamma, Richard Helm, Ralph Johnson, and John Vlissides).

### Design Pattern Catalog

There are three main groups of patterns:

- Creational Patterns: (su ra doi cua cac entities)
  - Abstract Factory
  - Builder: Separate the construction of a complex object from its representation so that the same construction process can create different types of representations.
  - Factory Method\* : Decides what to instantiate.
  - Prototype
  - Singleton\* : One instance exists.

- Structural Patterns: (lap ghep => bien manh roi rac thanh bo khung vung chac chiu dung moi su thay doi cua yeu cau)
  - Adapter: Adapt an existing interface to a new expected interface.
  - Bridge: Decouple an abstraction from its implementation so that they can vary independently.
  - Composite
  - Decorator
  - Facade\* : Different algorithms sharing the same interface.
  - Flyweight: Share objects to conserve memory.
  - Proxy

- Behavioral Patterns: (dinh hinh cach cac bo phan giao tiep)
  - Chain of Responsibility
  - Command\* : Encapsulate an action as an object, allowing the handling of this action to be parameterized.
  - Interpreter
  - Iterator
  - Mediator\*
  - Observer\*
  - State
  - Strategy
  - Template Method: Define a common method structure, but allow subclasses to override some steps.
  - Visitor: Allow adding new features to an existing object without modifying its structure.

Some common patterns include:

### Singleton

The Singleton Pattern is a creational design pattern that ensures only one instance of a class exists throughout the application. It also provides a global access point to that instance, helping maintain consistency and controlled resource usage.

- Used when only one object is required across the system, such as a logger, configuration manager, or cache manager.
- Helps avoid the overhead of creating multiple expensive objects like database connections or thread pools.

```cpp
#include <iostream>

class Singleton {
private:
    static Singleton* instance;

    // Private constructor
    Singleton() {
        std::cout << "Singleton instance created.\n";
    }

    // Delete copy constructor and assignment
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

public:
    static Singleton* getInstance() {
        if (instance == nullptr)
            instance = new Singleton();
        return instance;
    }

    void showMessage() {
        std::cout << "Hello from Singleton!" << std::endl;
    }
};

Singleton* Singleton::instance = nullptr;

int main() {
    Singleton* s1 = Singleton::getInstance();
    s1->showMessage();

    Singleton* s2 = Singleton::getInstance();
    std::cout << (s1 == s2); // Will print 1 (true)
    return 0;
}
```

- The class has a private constructor and a static pointer to ensure only one instance is created.
- The `getInstance()` method checks if the instance exists; if not, it creates and returns it.
- Copy constructor and assignment operator are deleted to prevent copying the Singleton instance.

### Factory

The Factory Method Pattern is a creational design pattern that provides an interface for creating objects while allowing subclasses or factory classes to decide which object to instantiate.

- It hides the details of object creation from the client and allows different object types to be created through a common interface.
- It improves flexibility and maintainability by enabling object creation to be decided dynamically at runtime.

The Factory Method Pattern is commonly used when object creation needs to be flexible, centralized, and independent from the client code.

Instead of

```cpp
new Dog
new Cat
new Bird
```

you ask a factory:

```cpp
Animal* animal = factory.create("Dog");
```

### Command

The Command Pattern is a behavioral design pattern that focuses on encapsulating a request as an object, thereby decoupling the sender of the request from the receiver.

This pattern allows you to parameterize objects with commands, delay or queue a request's execution, and support undoable operations.

- Command Interface or Abstract Class: This is an interface or abstract class that declares an execute method, defining the contract for concrete commands. It ensures that all commands have a method to perform their actions.
- Concrete Command: Concrete command classes implement the Command interface or inherit from the abstract class. Each concrete command encapsulates a specific action to be performed. For instance, you might have concrete commands to turn on lights, open files, or send messages.
- Receiver: The receiver is responsible for performing the actual work when a command is executed. It knows how to carry out the requested action. For example, in a home automation system, the receiver could be a "Light" object that understands how to turn on and off.
- Invoker: The invoker is responsible for triggering the execution of commands. It holds references to the commands and can execute them. It acts as an intermediary between the sender (client) and the receiver, ensuring that the sender remains decoupled from the receiver.

```
Undo

Redo

Copy

Paste
```

Each operation becomes a command that can be stored, queued, or reversed.

### Mediator

Mediator pattern defines an object, the mediator, to centralize communication between various components, instead of having them communicate through the mediator, facilitating better maintainability and flexibility in the system architecture.

### Observer

The Observer Pattern is a behavioral design pattern where:

- One object (Subject) holds the main data.
- Many other objects (Observers) want to be notified whenever that data changes.

This is called a "One-to-Many" relationship.

Used heavily in GUI frameworks.

```
Button

Observers

Window

Menu

Logger
```

Clicking the button notifies all observers.

### Facade

Facade provides a simplified and unified interface to a set of interfaces or subsystems withit in a larger system, making it easier to use and reducing the complexity of the system for clients.

It acts as a facade or entry point to a more complex system, shielding clients from its intricacies.

```
Sort

QuickSort

MergeSort

BubbleSort
```

Choose the algorithm at runtime without changing client code.

---

- Module 04 - Design Pattern

  This module will introduce you to the Gang of Four design patterns.

- Module 05 - Pratical work

  This module is an exercice to use what you will have learned in the previous 5 modules.

## These modules describe concepts that go **beyond learning C++ syntax**. They teach you **how to design software**, not just write code. Here's an overview of each one, with examples that are relevant to the 42 C++ modules.

---

---

# How these topics fit together

Think of them as layers of increasing abstraction:

```
C++ Syntax
      │
      ▼
Classes & Objects
      │
      ▼
Encapsulation
      │
      ▼
Object Relationships
      │
      ▼
UML (design before coding)
      │
      ▼
SOLID (good architecture)
      │
      ▼
Design Patterns (reusable solutions)
```

For your journey through the 42 C++ modules:

- **Modules 00–04** focus on mastering C++ classes, encapsulation, inheritance, and polymorphism.
- **SOLID principles** become especially relevant in Modules 03 and 04, where you'll design class hierarchies and use abstract base classes.
- **Design patterns** are not explicitly required in the early modules, but you'll naturally encounter opportunities to apply patterns like **Strategy**, **Factory**, and **Observer** in larger projects such as **Cub3D**, **Minishell**, or future C++ applications. Understanding them will help you write code that is easier to extend and maintain.
