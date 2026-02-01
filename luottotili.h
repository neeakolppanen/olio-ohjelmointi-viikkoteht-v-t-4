#ifndef LUOTTOTILI_H
#define LUOTTOTILI_H

#include "pankkitili.h"

class Luottotili : public Pankkitili
{
private:
    double luottoraja;

public:
    Luottotili(QString omistaja, double luottoraja);

    bool withdraw(double amount) override;
    bool deposit(double amount) override;
};

#endif
