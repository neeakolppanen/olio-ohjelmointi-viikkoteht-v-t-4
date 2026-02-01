#include "pankkitili.h"

Pankkitili::Pankkitili(QString omistaja)
    : omistaja(omistaja), saldo(0.0)
{
}

double Pankkitili::getBalance() const
{
    return saldo;
}

bool Pankkitili::deposit(double amount)
{
    if (amount <= 0)
        return false;

    saldo += amount;
    return true;
}

bool Pankkitili::withdraw(double amount)
{
    if (amount <= 0)
        return false;

    if (amount > saldo)
        return false;

    saldo -= amount;
    return true;
}
