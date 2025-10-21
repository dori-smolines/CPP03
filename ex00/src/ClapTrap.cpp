#include "ClapTrap.hpp"
#include <iostream>


////////////// CONSTRUCTOR //////////////////

	ClapTrap::ClapTrap()
	{
			return;
	}

	ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoint(10), _energyPoint(10), _attackDamage(0) {
		std::cout << YELLOW << "ClapTrap " << name
					<< ": constructor is called" 	
					<< RESET
					<< std::endl;
	}

	ClapTrap::ClapTrap(ClapTrap const & source){ // constructeur par copie
		*this = source;
				std::cout << YELLOW << "ClapTrap " << _name
					<< ": copy constructor is called" 	
					<< RESET
					<< std::endl;
		return;
	}

	ClapTrap::~ClapTrap()
	{
				std::cout << YELLOW << "ClapTrap " << _name
					<< ": destructor is called" 	
					<< RESET
					<< std::endl;
	}

	////////////// OPERATORS //////////////////

	ClapTrap & ClapTrap::operator=(ClapTrap const & source){
		this->_name = source._name;
		this->_hitPoint = source._hitPoint;
		this->_energyPoint = source._energyPoint;
		this->_attackDamage = source._attackDamage;
		return (*this);
	}

	////////////// MEMBER FONCTIONS //////////////////

	void ClapTrap::attack(const std::string& target){
		if (!this->_energyPoint && this->_hitPoint)
		{
			std::cout << BLUE <<  "ClapTrap " <<_name
					<< " can't attack because it has not enought energy point left" 	
					<< RESET
					<< std::endl;
		}
		if (!this->_hitPoint)
		{
			std::cout << BLUE <<  "ClapTrap " <<_name
					<< " can't attack because it has no hit point left" 	
					<< RESET
					<< std::endl;
		}
		if (this->_energyPoint && this->_hitPoint)
		{	
			std::cout << BLUE << "ClapTrap " << _name
							<< " attacks " << target
							<< " causing " << this->_attackDamage
							<< " points of damage"
							<< RESET
							<< std::endl;
			this->_energyPoint--;
		}
		
	}

	void ClapTrap::takeDamage(unsigned int amount){
		if (!this->_hitPoint)
			std::cout << BLUE << "ClapTrap " << _name
							<< " is already dead"
							<< RESET
							<< std::endl;

		if (this->_hitPoint && this->_hitPoint >= amount)
		{
			this->_hitPoint -= amount;
			std::cout << BLUE << "ClapTrap " << _name
							<< " takes " << amount
							<< " damage " 
							<< RESET
							<< std::endl;

		}
		if (this->_hitPoint && this->_hitPoint < amount)
		{
			std::cout << BLUE << "ClapTrap " << _name
							<< " take too much damage and just died"
							<< RESET
							<< std::endl;
			this->_hitPoint = 0;
		}		
	}

	void ClapTrap::beRepaired(unsigned int amount){
		if (!this->_hitPoint)
			std::cout << BLUE << "ClapTrap " << _name
							<< " is already dead and can't repair itself"
							<< RESET
							<< std::endl;

		else 
		{
			if (this->_energyPoint > 0)
			{
				this->_energyPoint -= 1;
				this->_hitPoint += amount;
				std::cout << BLUE << "ClapTrap " << _name
							<< " repaired itself"
							<< RESET
							<< std::endl;
				if (this->_hitPoint > 10)
					{
						this->_hitPoint = 10;
						std::cout << BLUE << "ClapTrap " << _name
							<< " hit point is now full"
							<< RESET
							<< std::endl;
					}
			}
			else 
				std::cout << BLUE << "Sorry, no energy point left to be repaired" << std::endl;
		}
		return;
	}

	void ClapTrap::displayData(){
		std::cout 		<< PINK <<BOLD << "Recap " << this->_name << RESET << std::endl
						<< PURPLE << "hit point : " << this->_hitPoint << std::endl
						<< "energy point : " << this->_energyPoint << std::endl
						<< "attack damage : " << this->_attackDamage
						<< RESET
						<< std::endl;

	}
