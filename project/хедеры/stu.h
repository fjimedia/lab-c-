#ifndef STU_H
#define STU_H

#include "lik.h"
#include "iden.h"
#include <string>

class Stu : public Lik, public IDen {
public:
    int godpos;
    std::string nomza4;
    double ball;

    Stu(std::string i, std::string f, int g, char p, int gp, std::string n, double b);
    double get() override;
    void inf() override;
};

#endif
