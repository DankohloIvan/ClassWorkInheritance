#include "Student.h"
#include "Pasport.h"
#include "Transport.h"

int main() {
	// 1

	/*Aspirant asprirant(20, "Ivan");
	std::cout << aspirant << '\n*/

	// 2

	ForeignPassport foreighPasport("Ivan", "Ivanov", "Ivanovich", "0.1.11.2008", "AA-BB-CC-DD", "RR-KK-AA-BB");
	foreighPasport.addVisa("Germany");
	foreighPasport.addVisa("USA");
	std::cout << foreighPasport << '\n';

	// 3

	/*Car car;
	Bicycle bicycle;
	Cart cart;
	float distance = 1000;
	std::cout << "Car:\n";
	std::cout << "    " << car.calculateTime(distance) << " hours\n";
	std::cout << "    " << car.calculateCost(distance) << " UAN\n";
	std::cout << "Bicycle:\n";
	std::cout << "    " << bicycle.calculateTime(distance) << " hours\n";
	std::cout << "    " << bicycle.calculateCost(distance) << " UAN\n";
	std::cout << "Cart:\n";
	std::cout << "    " << cart.calculateTime(distance) << " hours\n";
	std::cout << "    " << cart.calculateCost(distance) << " UAN\n";*/

	return 0;
}