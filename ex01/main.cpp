/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:15:32 by miwehbe           #+#    #+#             */
/*   Updated: 2026/02/12 21:15:32 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    // Test 1: Array of animals (half dogs, half cats)
    {
        const Animal* animals[4];
        
        for (int i = 0; i < 2; i++)
            animals[i] = new Dog();
        
        for (int i = 2; i < 4; i++)
            animals[i] = new Cat();
        
        for (int i = 0; i < 4; i++)
            delete animals[i];
    }
    
    std::cout << "\n--- Deep Copy Test ---" << std::endl;
    
    // Test 2: Deep copy
    Dog basic;
    {
        Dog tmp = basic;
    }
    
    std::cout << "\n--- Assignment Test ---" << std::endl;
    
    // Test 3: Assignment operator
    Cat cat1;
    cat1.getBrain()->setIdea(0, "Catch mouse");
    
    Cat cat2;
    cat2 = cat1;
    
    cat1.getBrain()->setIdea(0, "Sleep");
    
    std::cout << "Cat1: " << cat1.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat2: " << cat2.getBrain()->getIdea(0) << std::endl;
    
    if (cat2.getBrain()->getIdea(0) == "Catch mouse")
        std::cout << "✓ Deep copy works!\n" << std::endl;
    
    return 0;
}