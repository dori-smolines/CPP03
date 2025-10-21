#ifndef FragTrap_HPP
# define FragTrap_HPP
#include "ClapTrap.hpp"


class FragTrap : public ClapTrap {

public :

	FragTrap();
	FragTrap(std::string name);
	FragTrap(FragTrap const & source); // constructeur par copie
	~FragTrap();
	FragTrap & operator=(FragTrap const & source); 

	void highFivesGuys(void);
};


#endif






