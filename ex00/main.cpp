#include "./includes/ClapTrap.hpp"

int main( void )
{
	ClapTrap	a("Test");

	a.attack("Un Random");
	a.beRepaired(1);
	a.takeDamage(2);

	return 0;
}
