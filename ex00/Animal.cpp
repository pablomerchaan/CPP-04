#include "Animal.hpp"

Animal::Animal() {
	type = "Animal";
	std::cout << "Animal created" << std::endl;
}

Animal::Animal(const Animal &other) {
	*this = other;
	std::cout << "Animal created" << std::endl;
}

Animal& Animal::operator=(const Animal& other) {
	if (this != &other) {
		type = other.type;
	}
	return *this;
}

void Animal::makeSound() const {
	std::cout << "Undefined animal doing an undefined sound" << std::endl;
}

Animal::~Animal() {
	std::cout << "Animal destroyed" << std::endl;
}

void Animal::setType(std::string type) {
	this->type = type;
}

std::string Animal::getType() const {
	return (this->type);
}
