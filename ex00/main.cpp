/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 20:09:07 by miwehbe           #+#    #+#             */
/*   Updated: 2026/02/12 20:09:07 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Subject Test ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound(); 
    meta->makeSound();
    
    delete meta;
    delete j;
    delete i;
    
    std::cout << "\n=== Wrong Animal Test ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    
    std::cout << wrongCat->getType() << " " << std::endl;
    wrongCat->makeSound();
    wrongMeta->makeSound();
    
    delete wrongMeta;
    delete wrongCat;
    
    std::cout << "\n=== Additional Tests ===\n" << std::endl;
    
    Animal* dog = new Dog();
    Animal* cat = new Cat();
    
    std::cout << "\nDog type: " << dog->getType() << std::endl;
    std::cout << "Dog sound: ";
    dog->makeSound();
    
    std::cout << "\nCat type: " << cat->getType() << std::endl;
    std::cout << "Cat sound: ";
    cat->makeSound();
    
    delete dog;
    delete cat;
    
    return 0;
}

/* **Construction order**: Base (Animal) → Derived (Dog/Cat)
   **Destruction order**: Derived (Dog/Cat) → Base (Animal) */