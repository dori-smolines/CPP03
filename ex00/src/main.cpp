#include "ClapTrap.hpp"
#include <iostream>

int main( void ) {
	ClapTrap joueur1 ("joueur1");
	ClapTrap joueur2 ("joueur2");

// test energie


std::cout << "TEST ATTACK" << std::endl;

	joueur1.attack("joueur2");
	joueur2.takeDamage(0);
	joueur1.beRepaired(2);
	joueur1.attack("joueur2");
	joueur2.takeDamage(0);
	joueur1.attack("joueur2");
	joueur2.takeDamage(0);
	joueur1.beRepaired(2);
	joueur1.displayData();

std::cout << "TEST ENERGY" << std::endl;

	joueur1.attack("joueur2");
	joueur1.beRepaired(2);
	joueur1.attack("joueur2");
	joueur1.beRepaired(2);
	joueur1.attack("joueur2");
	joueur1.beRepaired(2);
	joueur1.attack("joueur2");
	joueur1.displayData();

	return 0;
}

