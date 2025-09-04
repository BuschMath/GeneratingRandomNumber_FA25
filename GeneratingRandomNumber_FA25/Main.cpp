#include <iostream>

int main() {
	// Generate a random number between 0 and 30
	srand(static_cast<unsigned int>(time(0))); // Seed the random number generator
	int randomNumber = rand() % 31;
	std::cout << "Random Number: " << randomNumber << std::endl;
	return 0;
}