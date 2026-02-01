#ifndef PANKKITILI_H
#define PANKKITILI_H

#include <QString>

class Pankkitili
{
protected:
    QString omistaja;
    double saldo;

public:
    Pankkitili(QString omistaja);
    virtual ~Pankkitili() = default;

    double getBalance() const;

    virtual bool deposit(double amount);
    virtual bool withdraw(double amount);
};

#endif // PANKKITILI_H
