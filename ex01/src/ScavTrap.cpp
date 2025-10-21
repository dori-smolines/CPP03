#include "ClapTrap.hpp"
#include "../includes/ScavTrap.hpp"
#include <iostream>


////////////// CONSTRUCTOR //////////////////

	ScavTrap::ScavTrap() : ClapTrap()
	{
		std::cout << "A new ScavTrap is created"; 	
			return;
	}

	ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {

		_hitPoint = 100;
		_energyPoint = 50;
		_attackDamage = 20;
		std::cout << YELLOW << "A new ScavTrap is created. Please welcome " 
					<< name << RESET
					<< std::endl;
	}

	ScavTrap::ScavTrap(ScavTrap const & source){ // constructeur par copie
		*this = source;
				std::cout << YELLOW << "A new ScavTrap is created by copy. Say hello to " 
					<< _name << RESET
					<< std::endl;
		return;
	}

	ScavTrap::~ScavTrap()
	{
				std::cout << YELLOW << "ScavTrap destructor : " << "Sorry " << _name
					<< ": The Power That Be had to destroy you" 	
					<< RESET
					<< std::endl;
	}

	////////////// OPERATORS //////////////////

	ScavTrap & ScavTrap::operator=(ScavTrap const & source){
		this->_name = source._name;
		this->_hitPoint = source._hitPoint;
		this->_energyPoint = source._energyPoint;
		this->_attackDamage = source._attackDamage;
		return (*this);
	}

	////////////// MEMBER FONCTIONS //////////////////

		void ScavTrap::attack(const std::string& target){
		if (!this->_energyPoint && this->_hitPoint)
		{
			std::cout << BLUE <<  "ScavTrap " <<_name
					<< " oh noooooo there isn't any energy point left. Sorry, no attack" 	
					<< RESET
					<< std::endl;
		}
		if (!this->_hitPoint)
		{
			std::cout << BLUE <<  "ScavTrap " <<_name
					<< " no hit point left. too bad, no attack is possible" 	
					<< RESET
					<< std::endl;
		}
		if (this->_energyPoint && this->_hitPoint)
		{	
			std::cout << BLUE << "ScavTrap " << _name
							<< " charges " << target
							<< " and BAM -" << this->_attackDamage
							<< " points of damage"
							<< RESET
							<< std::endl;
			this->_energyPoint--;
		}
		
	}
	
	void ScavTrap::guardGate()
	{
			std::cout << BLUE <<  "ScavTrap " <<_name
					<< " is now in Gate keeper mode" 	
					<< RESET
					<< std::endl;
	}



