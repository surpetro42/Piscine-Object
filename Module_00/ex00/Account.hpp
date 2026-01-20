#pragma once
#include <vector>
#include <ostream>
#include <iostream>


class Account
{
private:
    int id;
    int value;
    Account();
    Account(int id, int value);

public:
    ~Account();
    friend class Bank;
    const int& getId() const;
    const int& getValue() const;

    friend std::ostream& operator<<(std::ostream& os, const Account& acc)
    {
        os << "[" << acc.id << "] - [" << acc.value << "]";
        return os;
    }
};
