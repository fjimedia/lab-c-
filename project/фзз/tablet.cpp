#include "../include/tablet.h"
#include <iostream>
using namespace std;
Tablet::Tablet(string p, string mod, int v, string cl, int c, int p)
    : MobileDevice(p, m, v, cl, c, p) {}

void Tablet::call(string recipient) override {
    if (p < 10) {
        cout << "недостаточно заряда для скайпа, старина ты в каком веке живешь? скайп давно заблокан на территории рф" << p << endl;
        return;
    }
    
    cout << "звонок контакту через скайп" << recipient << " с планшета " << m << endl;
    p -= 10;
    cout << "проценты  " << p << endl;
}