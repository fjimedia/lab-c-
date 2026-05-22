#include "../include/mno.h"
#include <iostream>
#include <fstream>
#include <string>

Mno::Mno(int sz) : Viz(sz) {}

double Mno::get() {
    double r = 1;
    for (int i = 0; i < n; i++) r = r * a[i];
    return r;
}

void Mno::lts() {
    std::cout << "Mno: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) std::cout << "*";
          if (a[i] < 0) cout << "(" << a[i] << ")";
        std::cout << a[i];
    }
    std::cout << "=" << get() << std::endl;
}

void Mno::ltf(std::string f) {
    std::ofstream out(f, std::ios::app);
    out << "Mno: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) out << "*";
          if (a[i] < 0) cout << "(" << a[i] << ")";
        out << a[i];
    }
    out << "=" << get() << std::endl;
    out.close();
}
