#ifndef PRE_H
#define PRE_H

#include "lik.h"
#include "iden.h"
#include <string>

class Pre : public Lik, public IDen {
public:
    int gr;
    std::string dl;
    std::string st;
    std::string zv;
    int sj;

    Pre(std::string i, std::string f, int g, char p, int gr2, std::string d, std::string s, std::string z, int sj2);
    double get() override;
    void inf() override;
};

#endif
