#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>


////////////// CONSTRUCTOR //////////////////

	FragTrap::FragTrap() : ClapTrap()
	{
		std::cout << "FragTrap is in the place"; 	
			return;
	}

	FragTrap::FragTrap(std::string name) : ClapTrap(name) {
		_hitPoint = 100;
		_energyPoint = 100;
		_attackDamage = 30;
		std::cout << YELLOW << "FragTrap " << name
					<< " is in the place" 
					<< RESET
					<< std::endl;
	}

	FragTrap::FragTrap(FragTrap const & source){ // constructeur par copie
		*this = source;
				std::cout << YELLOW << _name
					<< ": oh you copy FragTrap" 	
					<< RESET
					<< std::endl;
		return;
	}

	FragTrap::~FragTrap()
	{
				std::cout << YELLOW << "FragTrap destructor : " << "Sorry " << _name
					<< " maybe next time bud" 	
					<< RESET
					<< std::endl;
	}

	////////////// OPERATORS //////////////////

	FragTrap & FragTrap::operator=(FragTrap const & source){
		this->_name = source._name;
		this->_hitPoint = source._hitPoint;
		this->_energyPoint = source._energyPoint;
		this->_attackDamage = source._attackDamage;
		return (*this);
	}

	////////////// MEMBER FONCTIONS //////////////////

	void FragTrap::highFivesGuys(void){
		std::cout << "FragTrap " << _name << " is ready to receive a high-five" << std::endl;
		return;
	}



