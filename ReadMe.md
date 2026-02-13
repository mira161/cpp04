miwehbe


## Exercise 00 - Polymorphism

This exercise demonstrates subtype polymorphism using inheritance and virtual functions in C++.

We implement:
- A base class: Animal
- Derived classes: Dog and Cat
- A WrongAnimal and WrongCat without virtual functions

Key Concepts:

1. Inheritance
   Dog and Cat inherit from Animal.

2. Virtual Functions
   The function makeSound() is declared virtual in Animal.
   This ensures that when calling makeSound() using an Animal pointer,
   the correct derived class function is executed.

3. Destructor Virtuality
   The destructor of Animal is virtual to ensure proper destruction
   when deleting derived objects through base class pointers.

4. Wrong Example
   WrongAnimal does NOT use virtual.
   When calling makeSound() through a WrongAnimal pointer,
   C++ calls the base version instead of the derived one.

Goal of this Exercise:
To understand the importance of virtual functions.
 
!! What is constructor order:Order is:
Animal constructor
Dog constructor
Because base class is constructed first.

!! What is destructor order:
When object is destroyed:
Dog destructor
Animal destructor
Reverse order.

Base class constructor runs first.
Derived constructor runs second.
Destruction happens in reverse order.
## A virtual function is a member function that you expect to be redefined in derived classes. It enables polymorphism - the ability to call the correct function based on the actual object type, not the pointer type.


## Exercise 01

This exercise teaches how to manage dynamic memory inside inherited classes.
We create a new class called Brain that contains:
An array of 100 strings (ideas).
Each Dog and Cat has:
Brain* brain;
The Brain is created using new in the constructor
and deleted in the destructor.
What is the main goal?
To understand:
Deep copy
The Rule of Three
Memory management with inheritance
Virtual destructors
Why is Deep Copy important?
If we copy a Dog like this:
Dog a;
Dog b = a;
Both Dogs must have different Brain objects.
If they share the same Brain (shallow copy), the program will:
Crash
Double delete memory
Cause undefined behavior
So we must allocate a new Brain when copying.
What must be implemented?
Since Dog and Cat use dynamic memory, they must implement:
Destructor
Copy constructor
Copy assignment operator
This is called the Rule of Three.

** valgrind --leak-check=full ./brain ** =>check leak 
