#ifndef SPIELSTEUERUNG_H
#define SPIELSTEUERUNG_H

#include<string>
#include"Spielbrett.h"
#include"Spieler.h"
#include"Logger.h"

class Spielsteuerung{
    private:
    Spielbrett brett;
    Spieler spieler1;
    Spieler spieler2;
    Spieler* aktuellerSpieler;
    Logger logger;


    public:
    Spielsteuerung();
    void spielStarten();
    void naechsterSpieler();
    bool checkGewonnen();
    bool istZugGueltig(int col);
    void zeigeReplay();
    int getSpielerEingabe();
    std::string getSpielerName();
    void spielLaden();

};

#endif