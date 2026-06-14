#include <iostream>
#include<cmath>
int main() {
	std::cout << "Enter the floor area, in square feet, of your home : ";
	double area{};
	std::cin >> area;
	if (area <= 0) {
		std::cout << "Error.";
		return 1;
	}
	const double side = std::sqrt(area);
	std::cout << "That is the equivalent of a square" << side << "feet to the side\n";
	return 0;
}