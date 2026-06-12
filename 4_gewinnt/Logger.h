#ifndef LOGGER_H
#define LOGGER_H

#include <string>

class Logger {
    private:
    std::string dateiname;

    public:
    Logger(std::string dateiname);
    void speichereZug(std::string spielerName, int col);
    void ladeZuege();
    void loescheLog();
    std::string getDateiname();
};

#endif