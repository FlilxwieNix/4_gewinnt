#include "Logger.h"
#include<fstream>
#include<iostream>


Logger::Logger(std::string dateiname){
    this->dateiname=dateiname;
}

void Logger::speichereZug(std::string spielerName, int col){
    std::ofstream datei(dateiname, std::ios::app);
    datei <<spielerName <<","<<col<<std::endl;
    datei.close();
}

void Logger::ladeZuege(){
    std::ifstream datei(dateiname);
    std::string zeile;

    while(std::getline(datei,zeile)){
        std::cout<<zeile<<std::endl;
    }
    datei.close();
}

void Logger::loescheLog(){
    std::ofstream datei(dateiname);
    datei.close();
}

std::string Logger::getDateiname(){
    return dateiname;
}