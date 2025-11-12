#ifndef CLAP_TRAP_HPP
# define CLAP_TRAP_HPP

#include <iostream>

class ClapTrap
{
	private:

	std::string		_name;
	int 			_Hit;
	unsigned int	_Energy;
	int				_Attack;


	public:
	
	ClapTrap		(std::string name);

	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

	~ClapTrap		();
	
};

#endif