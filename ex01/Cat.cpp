#include "Cat.hpp"

Cat::Cat() : Animal() {
	this->type = "Cat";
	brain = new Brain();
	std::cout << "A cat was created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	brain = new Brain(*other.brain);
	std::cout << "A cat copy was created" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	Animal::operator=(other);
	delete brain;
	brain = new Brain(*other.brain);
	std::cout << "Cat assignment operator called" << std::endl;
	return *this;
}

Brain* Cat::getBrain() const {
    return this->brain;
}

Cat::~Cat() {
	delete brain;
	std::cout << "Cat destructor called" << std::endl;
}

void Cat::makeSound() const {
	std::cout << "Miiiiaaau" << std::endl;
}
