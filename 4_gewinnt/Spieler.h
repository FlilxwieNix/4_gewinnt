#ifndef SPIELER_H
#define SPIELER_H

#include <string>

class Spieler{
    private:
    std::string name;
    std::string symbol;

    public:
    Spieler(std::string name, std::string symbol);
    std::string getName();
    std::string getSymbol();
};

#endif
