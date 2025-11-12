#include "../includes/ClapTrap.hpp"
		ClapTrap::ClapTrap()
{
	std::cout << "[ClapTrap] Constructor Called." << std::endl << std::endl;
}


		ClapTrap::ClapTrap(std::string name) : _name(name) , _Hit(10) , _Energy(10) , _Attack(0)
{
	std::cout << "[ClapTrap] Constructor Called." << std::endl << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_Energy <= 0)
		return ( std::cout << "Not enough energy points!" << std::endl , (void)42);
	std::cout << "[ClapTrap] " << this->_name << " attacks " << target << ", causing " << this->_Attack << " points of damage!" << std::endl;
	this->_Energy--;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_Energy <= 0)
		return ( std::cout << "Not enough energy points!" << std::endl , (void)42);
	std::cout << "[ClapTrap] " << this->_name << " take " << amount << " points of damage!" << std::endl;
	this->_Hit -= amount;
	this->_Energy--;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_Energy <= 0)
		return ( std::cout << "Not enough energy points!" << std::endl , (void)42);
	std::cout << "[ClapTrap] " << this->_name << " repair " << amount << " points of health!" << std::endl;
	this->_Hit += amount;
	this->_Energy--;
}

		ClapTrap::~ClapTrap()
{
	std::cout << std::endl << "[ClapTrap] Destructor Called." << std::endl;
}
