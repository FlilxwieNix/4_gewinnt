#include "Spieler.h"

Spieler::Spieler(std::string name, std::string symbol){
    this->name=name;
    this->symbol=symbol;
}

std::string Spieler::getName(){
    return name;
}

 std::string Spieler::getSymbol(){
    return symbol;
}