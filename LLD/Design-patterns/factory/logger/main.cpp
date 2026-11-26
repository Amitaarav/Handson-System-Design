#include "info_logger_factory.hpp"

int main(){
    ILoggerFactory* loggerFactory1 = new InfoLoggerFactory;
    ILogger* infoLogger = loggerFactory1->createLogger();

    infoLogger->log("This is an info log msg");

    delete infoLogger;
    
    return 0;
}