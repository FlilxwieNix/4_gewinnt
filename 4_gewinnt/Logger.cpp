#include "Logger.h"
#include<fstream>
#include<iostream>

// Hier werden die Spiele und spielzüge gespeichert. 
Logger::Logger(std::string dateiname){
    this->dateiname=dateiname;
}
// Speicherung von den Spielzügen
void Logger::speichereZug(std::string spielerName, int col){
    std::ofstream datei(dateiname, std::ios::app);
    datei <<spielerName <<","<<col<<std::endl;
    datei.close();
}
// Züge werden geladen solange es verfügbare Züge gibt
void Logger::ladeZuege(){
    std::ifstream datei(dateiname);
    std::string zeile;

    while(std::getline(datei,zeile)){
        std::cout<<zeile<<std::endl;
    }
    datei.close();
}
// Löschen der Datei
void Logger::loescheLog(){
    std::ofstream datei(dateiname);
    datei.close();
}
// Dateiname 
std::string Logger::getDateiname(){
    return dateiname;
}