#ifndef PHONE_H
#define PHONE_H

#include "mobiledevice.h"
#include "icallable.h"

class Phone : public MobileDevice, public ICallable {
private:
    string nomtel;      
    string lastc;       
    int balik;          
    bool isValidNumber(string n);

public:

    Phone(string p, string m, int v, string cl, int c, int p,
          string nt, int bal);
    
    void call(string recipient) override;
};

#endif