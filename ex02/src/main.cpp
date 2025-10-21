#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main( void ) {

	ScavTrap joueur3 ("Superman");
	FragTrap joueur4 ("Batman");
	joueur3.displayData();
	joueur4.displayData();

std::cout << "TEST ATTACK" << std::endl;

	joueur3.attack("Batman");
	joueur4.takeDamage(20);
	joueur4.attack("Superman");
//	joueur3.displayData();
	joueur3.takeDamage(30);
	joueur4.beRepaired(10);
	joueur3.beRepaired(10);


std::cout << "TEST ENERGY" << std::endl;


for (int i = 0; i < 99; i++)
{
	joueur4.attack("Superman");
}
	joueur3.displayData();
	joueur4.displayData();


std::cout << "TEST ENERGY a 0" << std::endl;

	joueur4.attack("Superman");
	joueur4.takeDamage(20);
	joueur4.beRepaired(2);


	std::cout << "TEST HIT POINT a 0 a 0" << std::endl;

// test hit point a 0

	joueur4.takeDamage(20);
	joueur4.takeDamage(20);
	joueur4.takeDamage(20);
	joueur4.takeDamage(20);
	joueur4.displayData();


std::cout << "HIGH FIVE" << std::endl;

	joueur4.highFivesGuys();
	
std::cout << "GATE KEEPER MODE" << std::endl;

	joueur3.guardGate();


	return 0;
}

