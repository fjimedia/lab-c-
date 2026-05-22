#include "../include/viz.h"
#include <iostream>
#include <fstream>

Viz::Viz() : n(20) {
    a = new double[n];
    for (int i = 0; i < n; i++) a[i] = 0;
}

Viz::Viz(int sz) : n(sz) {
    a = new double[n];
    for (int i = 0; i < n; i++) a[i] = 0;
}

Viz::~Viz() {
    delete[] a;
}

void Viz::set1(int p, double v) {
    if (p >= 0 && p < n) a[p] = v;
}

void Viz::setM(double m[], int sz) {
    int limit = (sz < n) ? sz : n;
    for (int i = 0; i < limit; i++) a[i] = m[i];
}

void Viz::lts() {
    std::cout << "pusto" << std::endl;
}

void Viz::ltf(std::string f) {
    std::ofstream out(f, std::ios::app);
    out << "pusto" << std::endl;
    out.close();
}
