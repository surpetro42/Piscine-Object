#include "Bank.hpp"

Bank::Bank() {};

Bank::Bank(int bank_liquidity) {liquidity = bank_liquidity;}

// Bank::Bank(const Bank &copy) {}

// Bank& Bank::operator=(const Bank &copy)
// {
//     (void)copy;
//     // if (this != &copy)
//     // {
//     //     this->liquidity = copy.liquidity;
//     //     this->clientAccounts = copy.clientAccounts;
//     // }
//     // return *this;
// }

const int& Bank::getLiquidity() const {return liquidity;}

const Account& Bank::createAccount(int id, int deposit)
{
    if (findAccount(id) != NULL)
    {
        std::cout << "Account with this ID already exists!" << std::endl;
        return clientAccounts[id];
    }

    int clientDeposit = deposit * 5 / 100;
    int realClientDeposit = deposit - clientDeposit;
    clientAccounts.push_back(Account(id, realClientDeposit));

    liquidity += clientDeposit;
    return clientAccounts.back();
}

bool Bank::deleteAccount(int id)
{
    for (unsigned i = 0; i < clientAccounts.size(); i++)
    {
        if (clientAccounts[i].getId() == id)
        {
            clientAccounts.erase(clientAccounts.begin() + i);
            std::cout << "Account deleted." << std::endl;
            return true;
        }
    }
    std::cout << "Account not found." << std::endl;
    return false;
}

Account*    Bank::findAccount(int id)
{
    for (unsigned i = 0; i < clientAccounts.size(); i++)
    {
        if (clientAccounts[i].getId() == id)
        {
            return &clientAccounts[i];
        }
    }
    return NULL;
}