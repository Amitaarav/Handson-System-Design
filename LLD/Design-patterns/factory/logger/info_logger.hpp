#pragma once
#include "ilogger.hpp"

// InfoLogger promises to implement the log() function
class InfoLogger : public ILogger {
    public: 
        void log(const string& msg);
};

// can not instantiate ILogger directly but ILogger* logger: Because a pointer can point to an object of a derived class.