#include "common.h"
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UFactory : public UObject {
public:
    virtual ~UFactory();
};
class Sub : public UFactory {
public:
    char pad[100];
    virtual ~Sub() { ConditionalDestroy(); }
};
void force_it(Sub* p) { Sub s; delete p; }
