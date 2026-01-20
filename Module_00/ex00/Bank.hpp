#pragma once
#include <vector>
#include <ostream>
#include <iostream>
#include "Account.hpp"

class Bank
{
private:
	int						liquidity;
	std::vector<Account>	clientAccounts;

public:
	Bank();
    Bank(int bank_liquidity);

	const int&  getLiquidity() const;

	const Account&	createAccount(int id, int deposit);
    bool			deleteAccount(int id);
    Account*		findAccount(int id);

	friend std::ostream& operator << (std::ostream& p_os, const Bank& p_bank)
	{
		p_os << "Bank informations : " << std::endl;
		p_os << "Liquidity : " << p_bank.liquidity << std::endl;
		for (auto &clientAccount : p_bank.clientAccounts)
            p_os << clientAccount << std::endl;
		return (p_os);
	}
};
