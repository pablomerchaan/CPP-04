#include <iostream>
#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
	std::cout << "===== CREATION =====" << std::endl;

	// MateriaSource owns learned materias
	MateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	// Characters
	Character* me = new Character("me");
	Character* bob = new Character("bob");

	std::cout << "\n===== CREATE & EQUIP =====" << std::endl;

	AMateria* tmp;

	tmp = src->createMateria("ice");
	me->equip(tmp);

	tmp = src->createMateria("cure");
	me->equip(tmp);

	std::cout << "\n===== USE =====" << std::endl;

	me->use(0, *bob);
	me->use(1, *bob);

	std::cout << "\n===== UNEQUIP (NO LEAK) =====" << std::endl;

	// IMPORTANT: recover ownership before unequip
	AMateria* dropped = src->createMateria("ice");
	me->equip(dropped);

	// Manually unequip and delete
	me->unequip(2);
	delete dropped;

	std::cout << "\n===== COPY TEST =====" << std::endl;

	Character* clone = new Character(*me);
	clone->use(0, *bob);
	clone->use(1, *bob);

	std::cout << "\n===== CLEANUP =====" << std::endl;

	delete clone;
	delete bob;
	delete me;
	delete src;

	std::cout << "\n===== END (NO LEAKS) =====" << std::endl;
	return 0;
}
