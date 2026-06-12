#include "Spielbrett.h"
#include <iostream>
#include<unistd.h>
#include<string>

//hier wird das Spielbrett aufgebaut.

Spielbrett::Spielbrett(){
    for(int zeile=0; zeile <6; zeile++){
        for(int spalte=0;spalte<7; spalte++){
            brett[zeile][spalte]= " ";
        }
    }
}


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

void Spielbrett::neustart(){
        for(int zeile=0; zeile <6; zeile++){
        for(int spalte=0;spalte<7; spalte++){
            brett[zeile][spalte]= " ";
        }
    }
    }

bool Spielbrett::istSpalteFrei(int col){
        return brett[0][col]== " ";
    }

    std::string Spielbrett::getZelle(int zeile, int spalte){
        return brett[zeile][spalte];
    }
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