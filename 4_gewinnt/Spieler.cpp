#include "Spieler.h"

//Initialisierung eines Spielers mit Name und Symbol
Spieler::Spieler(std::string name, std::string symbol){
    this->name=name;
    this->symbol=symbol;
}
// Gibt Namen des Spielers zurück
std::string Spieler::getName(){
    return name;
}
// Gibt Symbol des Spielers zurück
 std::string Spieler::getSymbol(){
    return symbol;
}