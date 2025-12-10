#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout << "===== TEST CORRECT ANIMAL (POLYMORPHISM) =====" << std::endl;

	const Animal* meta = new Animal();
	const Animal* dog = new Dog();
	const Animal* cat = new Cat();

	std::cout << "\nTypes:" << std::endl;
	std::cout << "meta: " << meta->getType() << std::endl;
	std::cout << "dog:  " << dog->getType() << std::endl;
	std::cout << "cat:  " << cat->getType() << std::endl;

	std::cout << "\nSounds:" << std::endl;
	meta->makeSound(); // Animal sound
	dog->makeSound();  // Dog sound (polymorphism OK)
	cat->makeSound();  // Cat sound (polymorphism OK)

	std::cout << "\nDeleting Animals (virtual destructor test):" << std::endl;
	delete meta;
	delete dog;
	delete cat;

	// =============================================

	std::cout << "\n===== TEST WRONG ANIMAL (NO POLYMORPHISM) =====" << std::endl;

	const WrongAnimal* wrong = new WrongAnimal();
	const WrongAnimal* wrongCat = new WrongCat();

	std::cout << "\nTypes:" << std::endl;
	std::cout << "wrong:     " << wrong->getType() << std::endl;
	std::cout << "wrongCat:  " << wrongCat->getType() << std::endl;

	std::cout << "\nSounds:" << std::endl;
	wrong->makeSound();     // WrongAnimal sound
	wrongCat->makeSound();  // ❌ WrongAnimal sound (NO polymorphism)

	std::cout << "\nDeleting WrongAnimals (non-virtual destructor):" << std::endl;
	delete wrong;
	delete wrongCat;

	// =============================================

	std::cout << "\n===== EXTRA STACK TEST =====" << std::endl;

	Animal a;
	Dog d;
	Cat c;

	std::cout << "\nSounds:" << std::endl;
	a.makeSound();
	d.makeSound();
	c.makeSound();

	std::cout << "\n===== END OF PROGRAM =====" << std::endl;
	return 0;
}
