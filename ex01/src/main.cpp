#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main( void ) {

	ClapTrap joueur2 ("joueur2");
	ScavTrap joueur3 ("joueur3");

	//	joueur3.displayData();

std::cout << "TEST ATTACK" << std::endl;

	joueur2.attack("joueur1");
	joueur3.ScavTrap::attack("joueur2");
//	joueur3.displayData();
	joueur3.takeDamage(20);
	joueur3.beRepaired(2);
	joueur3.ScavTrap::attack("joueur2");
	joueur3.takeDamage(20);
	joueur3.ScavTrap::attack("joueur2");
	joueur3.takeDamage(20);
	joueur3.beRepaired(2);
	joueur3.displayData();

std::cout << "TEST ENERGY" << std::endl;


for (int i = 0; i < 45; i++)
{
	joueur3.beRepaired(2);
}
	joueur3.displayData();

std::cout << "TEST ENERGY a 0" << std::endl;

	joueur3.ScavTrap::attack("joueur2");
	joueur3.takeDamage(20);
	joueur3.beRepaired(2);

std::cout << "TEST HIT POINT a 0 a 0" << std::endl;


	joueur3.takeDamage(20);
	joueur3.takeDamage(20);
	joueur3.takeDamage(20);
	joueur3.takeDamage(20);
	joueur3.takeDamage(20);
	joueur3.displayData();

std::cout << "GATE KEEPER MODE" << std::endl;

	joueur3.guardGate();

	return 0;
}

