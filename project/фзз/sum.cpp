#include "../include/sum.h"
#include <iostream>
#include <fstream>

Sum::Sum(int sz) : Viz(sz) {}

double Sum::get() {
    double r = 0;
    for (int i = 0; i < n; i++) r = r + a[i];
    return r;
}

void Sum::lts() override{
    std::cout << "Sum: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) std::cout << "+";
        if (a[i] < 0) cout << "(" << a[i] << ")";
        std::cout << a[i];
    }
    std::cout << "=" << get() << std::endl;
}

void Sum::ltf(std::string f) {
    std::ofstream out(f, std::ios::app);
    out << "Sum: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) out << "+";
          if (a[i] < 0) cout << "(" << a[i] << ")";
        out << a[i];
    }
    out << "=" << get() << std::endl;
    out.close();
}
