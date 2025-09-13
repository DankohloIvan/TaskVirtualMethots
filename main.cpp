#include "Animal.h"

int main() {
	Dog dog("Bob", "Mobs");
	Cat cat("May", "Swinks");
	Parrot parrot("Kiwi", "Squawkle");
	Hamster hamster("Nibbels", "Flufflet");
	std::cout << "Sounds:\n";
	dog.Sound();
	cat.Sound();
	parrot.Sound();
	hamster.Sound();
	std::cout << '\n';
	std::cout << "Names:\n";
	dog.Show();
	cat.Show();
	parrot.Show();
	hamster.Show();
	std::cout << '\n';
	std::cout << "Types:\n";
	dog.Type();
	cat.Type();
	parrot.Type();
	hamster.Type();

	return 0;
}