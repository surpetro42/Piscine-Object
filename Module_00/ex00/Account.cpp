#include "Account.hpp"

Account::Account() {};

Account::Account(int id, int value) {this->id = id, this->value = value;}

// Account::Account(const Account &copy) {}

// Account& Account::operator=(const Account &copy){}
// {
//     if (this != &copy)
//     {
//         this->id = copy.id;
//         this->value = copy.value;
//     }
//     return *this;
// }

const int& Account::getId() const {return id;}

const int& Account::getValue() const {return value;}


Account::~Account()
{
    std::cout << "The default destructor was called." << std::endl;
}