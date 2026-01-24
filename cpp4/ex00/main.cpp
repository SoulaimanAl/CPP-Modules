#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    const WrongAnimal *a = new WrongAnimal();
    const WrongAnimal *b = new WrongCat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();
    
    std::cout << b->getType() << " " << std::endl;
    b->makeSound();
    a->makeSound();


    delete b;
    delete a;
    delete i;
    delete j;
    delete meta;
    return (0);
}