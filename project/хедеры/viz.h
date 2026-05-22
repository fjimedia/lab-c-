#ifndef VIZ_H
#define VIZ_H

#include "ilo.h"
#include <string>

class Viz : public ILo {
protected:
    double* a;
    int n;

public:
    Viz();
    Viz(int sz);
    virtual ~Viz();
    void set1(int p, double v);
    void setM(double m[], int sz);
    virtual double get() = 0;
    void lts() override;
    void ltf(std::string f) override;
};

#endif
