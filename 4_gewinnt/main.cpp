#include <iostream>
#include<limits>
#include "Spielsteuerung.h"

int main(){
    Spielsteuerung spiel;
    int auswahl;
    do{
    std::cout<<"Wilkommen bei 4-Gewinnt"<<std::endl;
    std::cout <<"Wähle 1 um ein neues Spiel zu starten"<<std::endl;
    std::cout<<"Wähle 2 um ein Gespeichertes Spiel zu laden"<<std::endl;
    std::cout<<"Wähle 3 um das Replay des lezten Spiels zu sehen "<<std::endl;
    std::cout<<"Wähle 4 um das Menü zu beenden"<<std::endl;
    std::cout<<"Auswahl: ";
    std::cin >> auswahl;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
    
    if (auswahl==1){

        spiel.spielStarten();
    }
    else if(auswahl==2){
        spiel.spielLaden();
    }
    else if (auswahl==3){
        spiel.zeigeReplay();
        }
    else if(auswahl==4){
        std::cout<<"Bis Bald!" <<std::endl;
    }
    else{
        std::cout<<"Bitte Wähle eine Zahl von 1-3"<<std::endl;
    }
}
while(auswahl !=4);

    return 0; 
    
}