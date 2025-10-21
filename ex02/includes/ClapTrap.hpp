#ifndef ClapTrap_HPP
# define ClapTrap_HPP
#include <string>
#include <iostream>

#define GREEN	"\033[32m"
#define RED		"\033[31m"
#define YELLOW	"\033[33m"
#define BLUE	"\033[34m"
#define RESET	"\033[0m"
#define BOLD	"\033[1m"
#define PINK	"\033[95m"
#define LPINK	"\033[38;5;218m"
#define PURPLE	"\033[35m"
#define LPURPLE "\033[38;5;141m"
#define RED		"\033[31m"

class ClapTrap {

protected :
	std::string _name;
	unsigned int _hitPoint;
	unsigned int _energyPoint;
	unsigned int _attackDamage;
	
public :
	ClapTrap();
	ClapTrap(std::string name);
	ClapTrap(ClapTrap const & source); // constructeur par copie
	~ClapTrap();
	ClapTrap & operator=(ClapTrap const & source); 

	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
	void displayData();

	unsigned int getHitPoint();
	unsigned int getenergyPoint();
	unsigned int getattackDamage();
	void setHitPoint(unsigned int nb);
	void setenergyPoint(unsigned int nb);
	void setattackDamage(unsigned int nb);

};


#endif






