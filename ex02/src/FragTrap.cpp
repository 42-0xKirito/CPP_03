#include "../includes/FragTrap.hpp"

		FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	_Hit = 100;
	_Energy = 100;
	_Attack = 30;

	std::cout << "[FragTrap] Constructor Called." << std::endl << std::endl;
}

void	FragTrap::attack(const std::string& target)
{
		if (this->_Energy <= 0)
		return ( std::cout << "Not enough energy points!" << std::endl , (void)42);
	std::cout << "[FragTrap] " << this->_name << " attacks " << target << ", causing " << this->_Attack << " points of damage!" << std::endl;
	this->_Energy--;
}

void	FragTrap::highFivesGuys()
{
	std::cout << "[FragTrap] " << _name << ": High five, guys!" << std::endl;
}


		FragTrap::~FragTrap()
{
	std::cout << std::endl << "[FragTrap] Destructor Called." << std::endl;
}