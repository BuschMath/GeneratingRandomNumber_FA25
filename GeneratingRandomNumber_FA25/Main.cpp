#include <iostream>

int main() {
	// Generate a random number between 1 and 100
	srand(static_cast<unsigned int>(time(0))); // Seed the random number generator
	int randomNumber = rand() % 100 + 1;
	std::cout << "Random Number: " << randomNumber << std::endl;
	return 0;
}