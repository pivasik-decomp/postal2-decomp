#include "common.h"
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UCommandlet : public UObject {
public:
    virtual ~UCommandlet();
};
class Sub : public UCommandlet {
public:
    char pad[472];
    virtual ~Sub() { ConditionalDestroy(); }
};
void force_it(Sub* p) { Sub s; delete p; }
