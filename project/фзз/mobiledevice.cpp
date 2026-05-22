#include "../include/mobiledevice.h"

MobileDevice::MobileDevice(string pr, string m, int v, string cl, int c, int p)
    : proiz(pr), mod(m), ves(v), cal(c), cena(c), proc(p) {}

MobileDevice::~MobileDevice() {}

void MobileDevice::showInfo() {
    cout << "фирма: " << pr << " модель: " << m << " вес: " << v << "цвет: " << c << " цена: " << c<< "проценты: " << p  << endl;
}
int MobileDevice::getBattery() { return p; }
void MobileDevice::setBattery(int p) { p= p; }