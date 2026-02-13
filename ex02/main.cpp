/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 22:02:15 by miwehbe           #+#    #+#             */
/*   Updated: 2026/02/12 22:02:15 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    // This should NOT compile (uncomment to test):
    // Animal* animal = new Animal();  // Error: cannot instantiate abstract class
    
    std::cout << "Creating Dogs and Cats (works):" << std::endl;
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();
    
    std::cout << "\nMaking sounds:" << std::endl;
    dog->makeSound();
    cat->makeSound();
    
    std::cout << "\nDeleting animals:" << std::endl;
    delete dog;
    delete cat;
    
    std::cout << "\n--- Array Test ---" << std::endl;
    const Animal* animals[4];
    
    for (int i = 0; i < 2; i++)
        animals[i] = new Dog();
    
    for (int i = 2; i < 4; i++)
        animals[i] = new Cat();
    
    for (int i = 0; i < 4; i++)
        delete animals[i];
    
    std::cout << "\n--- Deep Copy Test ---" << std::endl;
    Dog basic;
    {
        Dog tmp = basic;
    }
    
    return 0;
}