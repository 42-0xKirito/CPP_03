#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>

class ClapTrap
{
	protected:

	std::string		_name;
	int 			_Hit;
	unsigned int	_Energy;
	int				_Attack;


	public:
	
	ClapTrap		();
	ClapTrap		(std::string name);

	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

	~ClapTrap		();
	
};

#endif