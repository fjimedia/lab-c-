#ifndef ILO_H
#define ILO_H

#include <string>

class ILo {
public:
    virtual ~ILo() {}
    virtual void lts() = 0;
    virtual void ltf(std::string f) = 0;
};

#endif
