#include "./includes/ClapTrap.hpp"
#include "./includes/ScavTrap.hpp"
#include "./includes/FragTrap.hpp"

int main( void )
{
	FragTrap a("Frag1");

	a.attack("Random");
	a.takeDamage(10);
	a.highFivesGuys();
	a.beRepaired(10);

	return 0;
}