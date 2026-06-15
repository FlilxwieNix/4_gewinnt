#include "Logger.h"
#include<fstream>
#include<iostream>

// Konstruktor: initialiesert Logger mit den angegebenen Dateinamen. 
Logger::Logger(std::string dateiname){
    this->dateiname=dateiname;
}

// Hängt neuen Zug ans Ende der Datei (Spielername, Spalte)
void Logger::speichereZug(std::string spielerName, int col){
    std::ofstream datei(dateiname, std::ios::app);
    datei <<spielerName <<","<<col<<std::endl;
    datei.close();
}

// Liest alle gespeicherten Züge aus Datei gibt sie auf Konsole aus. 
void Logger::ladeZuege(){
    std::ifstream datei(dateiname);
    std::string zeile;

    while(std::getline(datei,zeile)){
        std::cout<<zeile<<std::endl;
    }
    datei.close();
}

// Überschreit die Logdatei mit leeren Inhalt
void Logger::loescheLog(){
    std::ofstream datei(dateiname);
    datei.close();
}
// Gibt Dateiname der Logdatei zurück
std::string Logger::getDateiname(){
    return dateiname;
}