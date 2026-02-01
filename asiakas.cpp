#include "asiakas.h"

Asiakas::Asiakas(QString nimi, double luottoraja)
    : pankkitili(nimi), luottotili(nimi, luottoraja)
{
}

void Asiakas::showSaldo() const
{
    qDebug() << "Pankkitilin saldo:" << pankkitili.getBalance();
    qDebug() << "Luottotilin saldo:" << luottotili.getBalance();
}

bool Asiakas::talletus(double amount)
{
    return pankkitili.deposit(amount);
}

bool Asiakas::nosto(double amount)
{
    return pankkitili.withdraw(amount);
}

bool Asiakas::luotonMaksu(double amount)
{
    return luottotili.deposit(amount);
}

bool Asiakas::luotonNosto(double amount)
{
    return luottotili.withdraw(amount);
}

bool Asiakas::tiliSiirto(double amount, Asiakas &vastaanottaja)
{
    if (amount <= 0)
        return false;

    if (!pankkitili.withdraw(amount))
        return false;

    return vastaanottaja.talletus(amount);
}
