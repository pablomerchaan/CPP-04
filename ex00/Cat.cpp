#include "Cat.hpp"

Cat::Cat() : Animal() {
	this->type = "Cat";
	std::cout << "A cat was created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "A cat copy was created" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	Animal::operator=(other);
	std::cout << "Cat assignment operator called" << std::endl;
	return *this;
}

Cat::~Cat() {
	std::cout << "Cat destructor called" << std::endl;
}

void Cat::makeSound() const {
	std::cout << "Miiiiaaau" << std::endl;
}
