#include "Character.hpp"
#include "AMateria.hpp"
#include <iostream>

Character::Character () : _name("") {
	for (int i = 0; i < 4; i++)
		slots[i] = NULL;
}


Character::Character (std::string const &name) : _name(name) {
	for (int i = 0; i < 4; i++)
		slots[i] = NULL;
}

Character::Character (const Character &other) : _name(other._name) {
	for (int i = 0; i < 4; i++)
	{
		if (other.slots[i])
			slots[i] = other.slots[i]->clone();
		else
			slots[i] = NULL;
	}
}

Character &Character::operator=(const Character &other) {
	if (this == &other)
		return *this;
	this->_name = other._name;
	for (int i = 0; i < 4; i++)
	{
		delete this->slots[i];
		if (other.slots[i])
			slots[i] = other.slots[i]->clone();
		else
			slots[i] = NULL;
	}
	return *this;
}

Character::~Character() {
	for (int i = 0; i < 4; i++)
	{
		delete slots[i];
		slots[i] = NULL;
	}
}

std::string const &Character::getName() const {
	return this->_name;
}


void Character::equip(AMateria* m) {
	if (!m)
		return;
	for (int i = 0; i < 4; i++)
	{
		if (!slots[i])
		{
			slots[i] = m;
			return;
		}
	}
}


void Character::unequip(int idx) {
	if (idx < 0 || idx > 3)
		return ;
	slots[idx] = NULL;
}


void Character::use(int idx, ICharacter& target) {
	if (idx < 0 || idx > 3 || !slots[idx])
		return;
	else
		slots[idx]->use(target);
}
