#include "../include/pre.h"
#include <iostream>

Pre::Pre(std::string i, std::string f, int g, char p, int gr2, std::string d, std::string s, std::string z, int sj2)
    : Lik(i, f, g, p), gr(gr2), dl(d), st(s), zv(z), sj(sj2) {}

double Pre::get() {
    double s = 5000;
    if (st == "k") s = s + 700;
    if (st == "d") s = s + 1200;
    if (zv == "dc") s = s + 2200;
    if (zv == "pr") s = s + 3500;
    int p = sj / 5;
    s = s + p * 700;
    return s;
}

void Pre::inf() {
    std::cout << "familiya: " << familiya << std::endl;
    std::cout << "imya: " << imya << std::endl;
    std::cout << "staj:" << sj << std::endl;
    std::cout << "dengi:" << get() << std::endl;
}
