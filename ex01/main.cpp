#include "Animal.hpp"
#include "Dog.hpp"
#include "Brain.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== TEST 1: ANIMAL POLYMORPHISM ===" << std::endl;
    const Animal* animals[4];

    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    for (int i = 0; i < 4; i++)
    {
        animals[i]->makeSound(); // Comprueba que el polimorfismo funciona
    }

    for (int i = 0; i < 4; i++)
        delete animals[i]; // Destructor virtual probado

    std::cout << "\n=== TEST 2: DEEP COPY OF BRAIN ===" << std::endl;

    Dog dog1;
    dog1.getBrain()->setIdea(0, "Eat");
    dog1.getBrain()->setIdea(1, "Sleep");

    Dog dog2 = dog1; // copy constructor deep copy

    std::cout << "dog1 Brain idea 0: " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 Brain idea 0: " << dog2.getBrain()->getIdea(0) << std::endl;

    dog2.getBrain()->setIdea(0, "Play"); // Cambiamos dog2

    std::cout << "After modifying dog2:" << std::endl;
    std::cout << "dog1 Brain idea 0: " << dog1.getBrain()->getIdea(0) << std::endl; // debe seguir "Eat"
    std::cout << "dog2 Brain idea 0: " << dog2.getBrain()->getIdea(0) << std::endl; // "Play"

    std::cout << "\n=== TEST 3: WRONG ANIMAL ===" << std::endl;

    const WrongAnimal* wrong = new WrongCat();
    wrong->makeSound(); // Aquí NO es virtual, se llama a WrongAnimal::makeSound

    delete wrong;

    return 0;
}
