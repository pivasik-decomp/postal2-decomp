#include "common.h"
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class __declspec(dllimport) UCommandlet : public UObject {
public:
    virtual ~UCommandlet();
};
class Sub : public UCommandlet {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};
void force_it() { Sub s; }
