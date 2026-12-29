#include "common.h"
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class __declspec(dllimport) UFactory : public UObject {
public:
    virtual ~UFactory();
};
class Sub : public UFactory {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};
void force_it() { Sub s; }
