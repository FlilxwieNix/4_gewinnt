#include "Spielbrett.h"
#include <iostream>
#include<unistd.h>
#include<string>

//darstellung des Spielbrettes.
// 6x7 Spielbrett initialisieren. alle Felder mit Leerzeichen gefüllt.
Spielbrett::Spielbrett(){
    for(int zeile=0; zeile <6; zeile++){
        for(int spalte=0;spalte<7; spalte++){
            brett[zeile][spalte]= " ";
        }
    }
}

// Stein wird unten in die gewählte Spalte gesetzt
// Gibt false zurück wenn Spalte voll ist
bool Spielbrett::steinSetzen(int col, std::string symbol){
    for(int zeile=5; zeile >=0; zeile--){
        if(brett[zeile][col]==" "){
            brett[zeile][col]=symbol;
            std::cout <<"\a";  //Ton für setzen des Steins
            return true;
        }
    }
    return false;
    }
// Prüft ob alle 42 Felder belegt sind, wenn ja ist es ein Unentschieden
bool Spielbrett::istVoll(){
        for(int zeile=0; zeile <6; zeile++){
            for(int spalte=0; spalte <7; spalte++){
                if(brett[zeile][spalte]==" "){
                    return false;
                }
            }
        }
        return true;
    }

// Gubt aktuelles Spielbrett mit Zeilen-/Spaltenbeschriftung aus. 
void Spielbrett::zeigeBrett(){
        char zeilen[]={'A','B','C','D','E','F'};
        for(int zeile=0; zeile <6; zeile++){
            std::cout<<zeilen[zeile]<<" ";
            for(int spalte=0; spalte<7; spalte++){
                 std::cout<<"|"<<brett[zeile][spalte];
            }
            std::cout<<"|"<<std::endl;
        }
        std::cout<<"   1 2 3 4 5 6 7 "<<std::endl;
    }
//Setzt Felder auf Leerzeichen zurück für neues Spiel.  
void Spielbrett::neustart(){
        for(int zeile=0; zeile <6; zeile++){
        for(int spalte=0;spalte<7; spalte++){
            brett[zeile][spalte]= " ";
        }
    }
    }
// Prüfen ob oberste Zeile einer Spalte noch frei ist.
bool Spielbrett::istSpalteFrei(int col){
        return brett[0][col]== " ";
    }
// Gibt inhalt einer einzelnen Zelle zurück (Siegprüfung)
    std::string Spielbrett::getZelle(int zeile, int spalte){
        return brett[zeile][spalte];
    }
//Simuliert einen fallenden Stein.
void Spielbrett::animiereStein(int col, std::string symbol){
    int zielZeile=-1;
    for(int zeile=5; zeile >=0; zeile --){
        if(brett[zeile][col]==" "){
            zielZeile=zeile;;
            break;
        }
    }
    if(zielZeile==-1) return;

    for(int zeile=0; zeile <=zielZeile; zeile++){
        std::cout <<"\033[2J\033[H";
        brett[zeile][col]=symbol;
        zeigeBrett();
        brett[zeile][col]=" ";
        usleep(100000);
    }
}