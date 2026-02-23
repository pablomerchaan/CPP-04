#include "MateriaSource.hpp"
#include "AMateria.hpp"

MateriaSource::MateriaSource() {
	for (int i = 0; i < 4; i++)
		slots[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource &other) {
	for (int i = 0; i < 4; i++)
	{
		if (other.slots[i])
			slots[i] = other.slots[i]->clone();
		else
			slots[i] = NULL;
	}
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other) {
	if (this == &other)
		return *this;

	for (int i = 0; i < 4; i++)
	{
		delete slots[i];
		if (other.slots[i])
			slots[i] = other.slots[i]->clone();
		else
			slots[i] = NULL;
	}
	return *this;
}

MateriaSource::~MateriaSource() {
	for (int i = 0; i < 4; i++)
	{
		delete slots[i];
		slots[i] = NULL;
	}
}

void MateriaSource::learnMateria(AMateria* m) {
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

AMateria* MateriaSource::createMateria(std::string const & type) {
	for (int i = 0; i < 4; i++)
	{
		if (slots[i] && slots[i]->getType() == type)
			return slots[i]->clone();
	}
	return NULL;
}
