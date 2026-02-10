#include "Dog.hpp"

Dog::Dog() {
	brain = new Brain();
	this->type = "Dog";
	std::cout << "A dog was created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
	brain = new Brain(*other.brain);
	std::cout << "A dog copy was created" << std::endl;
}

Dog& Dog::operator=(const Dog& other) {
	Animal::operator=(other);
	delete brain;
	brain = new Brain(*other.brain);
	std::cout << "Dog assignment operator called" << std::endl;
	return *this;
}

Brain* Dog::getBrain() const {
    return this->brain;
}

Dog::~Dog() {
	delete brain;
	std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound() const {
	std::cout << "Guau guau" << std::endl;
}
