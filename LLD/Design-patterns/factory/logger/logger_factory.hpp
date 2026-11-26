#pragma once
#include "ilogger.hpp"
#include "info_logger.hpp"

class ILoggerFactory {
    public: 
        virtual ILogger* createLogger() = 0;
};