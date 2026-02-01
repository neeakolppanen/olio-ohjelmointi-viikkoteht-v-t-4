#ifndef ASIAKAS_H
#define ASIAKAS_H

#include "pankkitili.h"
#include "luottotili.h"
#include <QString>
#include <QDebug>

class Asiakas
{
private:
    Pankkitili pankkitili;
    Luottotili luottotili;

public:
    Asiakas(QString nimi, double luottoraja);

    void showSaldo() const;

    bool talletus(double amount);
    bool nosto(double amount);

    bool luotonMaksu(double amount);
    bool luotonNosto(double amount);

    bool tiliSiirto(double amount, Asiakas &vastaanottaja);
};

#endif
