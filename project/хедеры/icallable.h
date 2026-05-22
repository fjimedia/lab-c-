#ifndef IDEN_H
#define IDEN_H
#include <string>

class ICallable {
public:
    virtual ~ICallable() {}
    virtual void call(string recipient) = 0;
};

#endif
