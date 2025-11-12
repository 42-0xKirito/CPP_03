#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
	private:



	public:
	
	ScavTrap		(std::string name);

	void attack(const std::string& target);
	void guardGate();

	~ScavTrap		();
	
};

#endif