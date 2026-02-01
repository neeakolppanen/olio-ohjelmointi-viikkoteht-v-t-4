#include <QCoreApplication>
#include <QDebug>
#include "asiakas.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    Asiakas asiakas1("Matti", 200);
    Asiakas asiakas2("Maija", 300);

    // pankkitilin talletus ja nosto
    asiakas1.talletus(500);
    asiakas1.nosto(150);

    // luottotilin nosto ja maksu
    asiakas1.luotonNosto(100);
    asiakas1.luotonMaksu(50);

    // tilisiirto
    asiakas1.tiliSiirto(200, asiakas2);

    // näytetään saldot
    qDebug() << "--- Asiakas 1 ---";
    asiakas1.showSaldo();

    qDebug() << "--- Asiakas 2 ---";
    asiakas2.showSaldo();

    return a.exec();
}
