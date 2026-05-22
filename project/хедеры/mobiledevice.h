#ifndef MOBILEDEVICE_H
#define MOBILEDEVICE_H

#include <string>
#include <iostream>
using namespace std;

class MobileDevice {
protected:
    string proiz;
    string mod;
    int ves;
    string cal;
    int cena;
    int proc;

public:
    MobileDevice(string pr, string m, int v, string cl, int c, int p);
    virtual ~MobileDevice();
    void showInfo();
    int getBattery();
    void setBattery(int proc);
};

#endif