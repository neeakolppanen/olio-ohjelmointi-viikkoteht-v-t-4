#include "luottotili.h"

Luottotili::Luottotili(QString omistaja, double luottoraja)
    : Pankkitili(omistaja), luottoraja(luottoraja)
{
    saldo = 0.0;
}

bool Luottotili::withdraw(double amount)
{
    if (amount <= 0)
        return false;


    if (saldo - amount < -luottoraja)
        return false;

    saldo -= amount;
    return true;
}

bool Luottotili::deposit(double amount)
{
    if (amount <= 0)
        return false;


    if (saldo + amount > 0)
        saldo = 0;
    else
        saldo += amount;

    return true;
}
