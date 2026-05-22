#ifndef TABLET_H
#define TABLET_H

#include "mobiledevice.h"
#include "icallable.h"

class Tablet : public MobileDevice, public ICallable {
private:
    string lastc;

public:
    Tablet(string pr, string m, int v, string cl, int c, int p)
    void call(string recipient) override;
};

#endif