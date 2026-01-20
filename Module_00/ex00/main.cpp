#include "main.hpp"

int main()
{
	Bank bank = Bank(1000);

    bank.createAccount(0, 200);
    bank.createAccount(1, 100);

    Account *accountA = bank.findAccount(0);
    Account *accountB = bank.findAccount(1);
	std::cout << "Account : " << std::endl;
	std::cout << *accountA << std::endl;
	std::cout << *accountB << std::endl;
 	std::cout << bank.getLiquidity() << std::endl;

	std::cout << " ----- " << std::endl;

	std::cout << "Bank : " << std::endl;
	std::cout << bank << std::endl;
	bank.deleteAccount(0);
	bank.deleteAccount(1);

	return (0);
}
