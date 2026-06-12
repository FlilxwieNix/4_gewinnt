#include"Spielsteuerung.h"
#include<iostream>
#include<fstream>
#include<limits>
#include<string>


Spielsteuerung::Spielsteuerung()
    : 
    spieler1("","\033[31m●\033[0m"),
    spieler2("","\033[34m●\033[0m"),
    aktuellerSpieler(&spieler1),
    logger("gamelog.txt")
    {
        
    }



void Spielsteuerung::spielStarten(){

    std::string name1, name2;
        std::cout <<"Name Spieler 1: ";
        std::cin >> name1;
        std::cout <<"Name Spieler 2: ";
        std::cin >> name2;

        spieler1=Spieler (name1, "\033[31m●\033[0m");
        spieler2= Spieler (name2, "\033[34m●\033[0m");
        aktuellerSpieler=&spieler1;

    std::cout<<"\033[2J\033[H";
    brett.neustart();
    logger.loescheLog();
    while(!checkGewonnen()&& !brett.istVoll()){
        brett.zeigeBrett();

        int col= getSpielerEingabe();

         if(col==-1){
            std::cout <<"Spiel abgebrochen"<<std::endl;
            std::string antwort;
            std::cout<<"Möchtest du das Spiel speichern? ja/nein: ";
            std::cin >>antwort;
            if(antwort=="ja"){
                std::cout <<"Spielstand gespeichert!"<< std::endl;
            }
            else{
                logger.loescheLog();
                std::cout <<"Spielstand nicht gespeichert!" <<std::endl;;
            }
            break;
        }
  
        if(istZugGueltig(col)){
            brett.animiereStein(col, aktuellerSpieler->getSymbol());
            brett.steinSetzen(col, aktuellerSpieler->getSymbol());
            logger.speichereZug(aktuellerSpieler->getName(), col);
            brett.zeigeBrett();

            if(checkGewonnen()){
                brett.zeigeBrett();
                std::cout << aktuellerSpieler ->getName()
                <<" hat gewonnen!"<<std::endl;
                break;
            }
              naechsterSpieler();
        }

        else{
            std::cout <<"Ungültiger Zug! Bitte erneut eingeben." <<std::endl;
        }   
    }
    if(brett.istVoll()){
        brett.zeigeBrett();
        std::cout <<"Unentschieden!" <<std::endl;
    }
    // Puffer leeren
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

}

std::string Spielsteuerung::getSpielerName(){
    std::string name;
    std::cin >>name;
    return name;
}

void Spielsteuerung::naechsterSpieler(){
    if(aktuellerSpieler==&spieler1){
        aktuellerSpieler=&spieler2;
    }
    else{
        aktuellerSpieler=&spieler1;
    }
}

bool Spielsteuerung::istZugGueltig(int col){
    if(col<0 || col >6){
        std::cout<<"Ungültige Spaltenauswahl bitte erneut eingeben"<<std::endl;
        return false;
    }
    return brett.istSpalteFrei(col);
}

int Spielsteuerung::getSpielerEingabe(){
    int col;
    std::cout << aktuellerSpieler -> getName()
    <<" ist dran! Bitte Spalte 1-7 eingeben (0 =Abbrechen): ";
    std::cin >> col;
    return col -1;
}

void Spielsteuerung::zeigeReplay(){

    std::cout <<"---Replay---"<<std::endl;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

    Spielbrett replayBrett;

    std::ifstream datei(logger.getDateiname());
    std::string zeile;
    
    while(std::getline(datei,zeile)){
        int komma=zeile.find(',');
        std::string name=zeile.substr(0, komma);
        int col= std::stoi(zeile.substr(komma+1));

        std::string symbol;
        if(name==spieler1.getName()){
            symbol=spieler1.getSymbol();
        }
        else{
            symbol=spieler2.getSymbol();
        }

        replayBrett.steinSetzen(col,symbol);
        replayBrett.zeigeBrett();
        std::cout <<name <<" setzt in Spalte" << col +1 <<std::endl;
        std::cout << "--- Weiter mit Enter ---" <<std::endl;
        std::cin.get();

    }
    datei.close();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

}

bool Spielsteuerung::checkGewonnen(){
    std::string s= aktuellerSpieler->getSymbol();

    for(int z=0; z<6; z++){
        for(int sp= 0; sp<4; sp++){
            if(brett.getZelle(z,sp)==s &&
               brett.getZelle(z,sp+1)== s &&
               brett.getZelle(z,sp+2)== s &&
               brett.getZelle(z,sp+3)== s){
                return true;
               }
        }
    }

    for(int z=0; z<3; z++){
        for(int sp=0; sp<7;sp++){
            if(brett.getZelle(z,sp)== s&&
               brett.getZelle(z+1,sp)== s &&
               brett.getZelle(z+2,sp)== s &&
               brett.getZelle(z+3,sp)==s){
                return true;
                }
        }
    }
     for(int z=0; z<3; z++) {
        for(int sp=0; sp<4; sp++) {
            if(brett.getZelle(z,sp)== s &&
               brett.getZelle(z+1,sp+1)== s &&
               brett.getZelle(z+2,sp+2)== s &&
               brett.getZelle(z+3,sp+3)== s) {
                return true;
            }
        }
    }
    
    for(int z=0; z<3; z++) {
        for(int sp=3; sp<7; sp++) {
            if(brett.getZelle(z,sp)== s &&
               brett.getZelle(z+1,sp-1)== s &&
               brett.getZelle(z+2,sp-2)== s &&
               brett.getZelle(z+3,sp-3)== s) {
                return true;
            }
        }
    }
    
    return false;
}

void Spielsteuerung::spielLaden(){
    std::string name1, name2;
    std::cout <<"Name Spieler 1: ";
    std::cin >> name1;
    std::cout <<"Name Spieler 2: ";
    std::cin >> name2;
    spieler1=Spieler(name1,"\033[31m●\033[0m" );
    spieler2=Spieler(name2, "\033[34m●\033[0m");
    aktuellerSpieler= &spieler1;

    brett.neustart();

    std::ifstream datei(logger.getDateiname());
    std::string zeile;
    while(std::getline(datei, zeile)){
        int komma= zeile.find(',');
        std::string name=zeile.substr(0,komma);
        int col= std::stoi(zeile.substr(komma +1));

        std::string symbol;
        if(name==spieler1.getName()){
            symbol=spieler1.getSymbol();
        }
        else{
            symbol=spieler2.getSymbol();
        }
        brett.steinSetzen(col, symbol);

        naechsterSpieler();
    }
    datei.close();

    std::cout <<"\033[2J\033[H";
    brett.zeigeBrett();
    std::cout << "Spielstand wurde geladen. "<<std::endl;

    while(!checkGewonnen() && !brett.istVoll()){
        brett.zeigeBrett();
        int col=getSpielerEingabe();

        if (col==-1){
            std::cout <<"Spiel abgebrochen"<<std::endl;
            break;
        }
        if(istZugGueltig(col)){
            brett.steinSetzen(col, aktuellerSpieler ->getSymbol());
            logger.speichereZug(aktuellerSpieler->getName(), col);
            brett.zeigeBrett();

            if(checkGewonnen()){
                std::cout <<aktuellerSpieler->getName()
                <<" hat gewonnen!"<<std::endl;

                break;
            }
            naechsterSpieler();
        }
        else{
            std::cout <<"Ungültiger Zug bitte eine Zahl von 1-7 eingeben"<<std::endl;
        }
    }
}