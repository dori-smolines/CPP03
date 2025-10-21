#ifndef ScavTrap_HPP
# define ScavTrap_HPP
#include "ClapTrap.hpp"


class ScavTrap : public ClapTrap {

	public :

	ScavTrap();
	ScavTrap(std::string name);
	ScavTrap(ScavTrap const & source); // constructeur par copie
	~ScavTrap();
	ScavTrap & operator=(ScavTrap const & source); 

 	void attack(const std::string& target);
	void guardGate();
};


#endif






