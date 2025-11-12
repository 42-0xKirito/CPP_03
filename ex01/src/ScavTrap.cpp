#include "../includes/ScavTrap.hpp"

		ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	// _name = name;
	_Hit = 100;
	_Energy = 50;
	_Attack = 20;

	std::cout << "[ScavTrap] Constructor Called." << std::endl << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
		if (this->_Energy <= 0)
		return ( std::cout << "Not enough energy points!" << std::endl , (void)42);
	std::cout << "[ScavTrap] " << this->_name << " attacks " << target << ", causing " << this->_Attack << " points of damage!" << std::endl;
	this->_Energy--;
}

void	ScavTrap::guardGate()
{
	std::cout << "[ScavTrap] " << _name << " is now in GateKeeper mode." << std::endl;
}


		ScavTrap::~ScavTrap()
{
	std::cout << std::endl << "[ScavTrap] Destructor Called." << std::endl;
}