#include "../include/stu.h"
#include <iostream>

Stu::Stu(std::string i, std::string f, int g, char p, int gp, std::string n, double b)
    : Lik(i, f, g, p), godpos(gp), nomza4(n), ball(b) {}

double Stu::get() {
    if (ball > 4.5) return 1000;
    else return 700;
}

void Stu::inf() {
    std::cout << "familiya: " << familiya << std::endl;
    std::cout << "imya: " << imya << std::endl;
    std::cout << "ball:" << ball << std::endl;
    std::cout << "dengi:" << get() << std::endl;
}
