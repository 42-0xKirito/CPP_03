#include "./includes/ClapTrap.hpp"
#include "./includes/ScavTrap.hpp"

int main( void )
{
	ScavTrap a("Scav1");

	a.attack("Random");
	a.takeDamage(10);
	a.guardGate();
	a.beRepaired(10);

	return 0;
}