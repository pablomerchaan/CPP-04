#include "Brain.hpp"

Brain::Brain() {
	std::cout << "A default Brain has been created" << std::endl;
}

Brain::Brain(const Brain &other) {
	*this = other;
}

Brain &Brain::operator=(const Brain &other) {
	int i = 0;
	while (i < 100)
	{
		this->ideas[i] = other.ideas[i];
		i++;
	}
	return *this;
}

Brain::~Brain() {
	std::cout << "A Brain has been destroyed" << std::endl;
}
std::string Brain::getIdea(int index) const {
	return (this->ideas[index]);
}

void Brain::setIdea(int index, const std::string &idea) {
	this->ideas[index] = idea;
}
