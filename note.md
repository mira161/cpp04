Make sure you mention these:

1.  **Virtual keyword enables polymorphism**
2.  **Virtual destructor prevents memory leaks**
3. **Orthodox Canonical Form for proper object management**
4. **Constructor/destructor order matters**
5. **WrongAnimal shows the problem without virtual**
6. **Type attribute set correctly in each derived class**



Here's what to say while showing each file:

### Animal.hpp:
> "This is my base class. Notice the **virtual destructor** on line 27 and **virtual makeSound()** on line 31. These are KEY for polymorphism."

### Dog.hpp/Cat.hpp:
> "These inherit from Animal using **public inheritance**. They override makeSound() to provide their own behavior. Both are in Orthodox Canonical Form."

### Dog.cpp:
> "In the constructor, I set `type = "Dog"`. The makeSound() implementation prints 'Woof Woof'. Notice the clear constructor message."

### WrongAnimal.hpp:
> "Here's the 'wrong' version - NO virtual keyword on line 28. This demonstrates static binding instead of dynamic binding."

### main.cpp:
> "My tests cover:
> 1. The exact example from the subject
> 2. The WrongAnimal case
> 3. Additional verification of types and sounds"


📚 Exercise 00: Polymorphism
What You Learn:

Virtual Functions

Functions that can be overridden in derived classes
Enables runtime polymorphism (dynamic binding)


Virtual Destructor

Critical for proper cleanup through base pointers
Prevents memory leaks in inheritance hierarchies


Inheritance Basics

Base class (Animal) → Derived classes (Dog, Cat)
Public inheritance
Constructor/destructor chain order


Why It Matters:

cpp   Animal* animal = new Dog();
   animal->makeSound();  // Calls Dog::makeSound() ← polymorphism!
   delete animal;        // Calls both destructors ← virtual destructor!
Real-world use:

Game engines (different character types)
UI frameworks (different widget types)
Any system with a hierarchy of related objects


🧠 Exercise 01: Deep Copy & Memory Management
What You Learn:

Heap Allocation

new and delete
Manual memory management
Every new needs exactly one delete


Deep Copy vs Shallow Copy

Shallow: Copy pointers (dangerous!)
Deep: Copy the actual data (safe!)


Orthodox Canonical Form

Default constructor
Copy constructor
Assignment operator
Destructor
The "Rule of Three"


Resource Management (RAII basics)

Constructor acquires resource
Destructor releases resource
Copy creates independent resource


Why It Matters:

cpp   Dog dog1;
   Dog dog2 = dog1;  // Without deep copy → CRASH when deleting!
Real-world use:

Any class managing resources (files, network connections, memory)
Containers (like std::vector)
Smart pointers foundation
Database connections, image processing, etc.


🚫 Exercise 02: Abstract Classes
What You Learn:

Pure Virtual Functions

cpp   virtual void makeSound() const = 0;  // "= 0" makes it pure virtual

Abstract Classes (Interfaces)

Cannot be instantiated
Forces derived classes to implement certain functions
Defines a "contract" that derived classes must fulfill


Interface Design

Define what classes CAN do, not HOW they do it
Separation of interface from implementation


Why It Matters:

cpp   Animal animal;  // ✗ Error! Can't create abstract class
   Dog dog;        // ✓ OK! Dog implements the interface
Real-world use:

Plugin systems (define interface, let plugins implement)
Strategy pattern (different algorithms with same interface)
Dependency injection
Any system where you want to enforce a contract

Object-Oriented Programming Pillars:

Encapsulation: Data hiding (private members)
Inheritance: Code reuse and hierarchies
Polymorphism: Same interface, different implementations
Abstraction: Hide complexity, show only essentials


Memory Management:

Manual memory control (C++ is not garbage collected)
Understanding stack vs heap
RAII principles (Resource Acquisition Is Initialization)


Design Patterns Foundation:

Virtual functions → Strategy pattern
Abstract classes → Template Method pattern
Deep copy → Prototype pattern


