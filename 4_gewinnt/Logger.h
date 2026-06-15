#ifndef LOGGER_H
#define LOGGER_H
#include <string>
// Klasse die den Logger instanzieiert
class Logger {
    // isolierter string mit dem Dateinamen
    private:
    std::string dateiname;
//Öffentlich für andere Klassen sind Zug speichern, laden und löschen
    public:
    Logger(std::string dateiname);
    void speichereZug(std::string spielerName, int col);
    void ladeZuege();
    void loescheLog();
    std::string getDateiname();
};

#endif