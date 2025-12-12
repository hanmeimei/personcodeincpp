#include <ctime>
#include "mytime.h"

std::string get_time_string(long mills) {
    struct tm * timeinfo;
    char buffer[30];
    timeinfo = localtime(&mills);
    strftime(buffer,30,"%F %T",timeinfo);
    return std::string(buffer);
}