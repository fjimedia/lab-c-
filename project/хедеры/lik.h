#ifndef LIK_H
#define LIK_H

#include <string>

class Lik {
public:
    std::string imya;
    std::string familiya;
    int god;
    char pol;

    Lik(std::string i, std::string f, int g, char p);
    virtual ~Lik();
};

#endif
