#ifndef MNO_H
#define MNO_H

#include "viz.h"

class Mno : public Viz {
public:
    Mno(int sz);
    double get() override;
    void lts() override;
    void ltf(std::string f) override;
};

#endif
