#ifndef LOGGER_H
#define LOGGER_H
#include <string>
// Verwaltet Spielprotokoierung in gamelox.txt (mit Spielername, Spalte)
class Logger {
    
    private:
    std::string dateiname; //Pfad zur Logdatei

    public:
    Logger(std::string dateiname);
    void speichereZug(std::string spielerName, int col);
    void ladeZuege();
    void loescheLog();
    std::string getDateiname();
};

#endif