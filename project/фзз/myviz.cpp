#include "../include/myviz.h"
#include <iostream>
#include <fstream>

MyViz::MyViz(int sz) : Viz(sz) {}

double MyViz::get() {
    double r = 0;
    for (int i = 0; i < n; i++) {
        r = r + (i + 1) * a[i];
    }
    return r;
}

void MyViz::lts() {
    std::cout << "My: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) std::cout << "+";
        std::cout << (i + 1) << "*" << a[i];
    }
    std::cout << "=" << get() << std::endl;
}

void MyViz::ltf(std::string f) {
    std::ofstream out(f, std::ios::app);
    out << "My: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) out << "+";
        out << (i + 1) << "*" << a[i];
    }
    out << "=" << get() << std::endl;
    out.close();
}

void MyViz::mix() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] < a[j + 1]) {
                double b = a[j];
                a[j] = a[j + 1];
                a[j + 1] = b;
            }
        }
    }
}

void MyViz::mix2(int i, int j) {
    if (i < 0 || j >= n || i >= j) return;
    for (int k = i; k < j; k++) {
        for (int l = i; l < j - (k - i); l++) {
            if (a[l] < a[l + 1]) {
                double b = a[l];
                a[l] = a[l + 1];
                a[l + 1] = b;
            }
        }
    }
}
