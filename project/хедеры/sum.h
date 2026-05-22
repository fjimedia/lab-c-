#ifndef SUM_H
#define SUM_H

#include "viz.h"

class Sum : public Viz {
public:
    Sum(int sz);
    double get() override;
    void lts() override;
    void ltf(std::string f) override;
};

#endif
