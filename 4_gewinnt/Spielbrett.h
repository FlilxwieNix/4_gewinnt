#ifndef SPIELBRETT_H
#define SPIELBRETT_H

#include<string>
// Verwaltet 6x7 Spielbrett und die Operationen darauf.
class Spielbrett{
    private:
    std::string brett[6][7]; // 2D-Array. Zeilen A-F, Spalten 1-7, leer" "

    public:
    Spielbrett();
    bool steinSetzen(int col, std::string symbol);
    bool istVoll();
    void zeigeBrett();
    void neustart();
    bool istSpalteFrei(int col);
    std::string getZelle(int zeile, int spalte);
    void animiereStein(int col, std::string symbol);
};

#endif