#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

class __declspec(dllimport) UNetDriver : public UObject {
public:
    virtual ~UNetDriver();
    unsigned char pad[0x28 - 4];
};

class FExec {
public:
    virtual void Exec();
};

class Sub : public UNetDriver, public FExec {
public:
    unsigned char pend[0x94];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
