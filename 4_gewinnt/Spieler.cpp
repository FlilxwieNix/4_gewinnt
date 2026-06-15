#include "Spieler.h"

//Initialisierung eines Spielers mit Name und Symbol
Spieler::Spieler(std::string name, std::string symbol){
    this->name=name;
    this->symbol=symbol;
}
// holt sich den Namen
std::string Spieler::getName(){
    return name;
}
// Holt sich Symbol
 std::string Spieler::getSymbol(){
    return symbol;
}