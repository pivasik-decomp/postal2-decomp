#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

class __declspec(dllimport) UClient : public UObject {
public:
    virtual ~UClient();
    unsigned char pad[0x84];
};

class FExec {
public:
    virtual void Exec();
};

class Sub : public UClient, public FExec {
public:
    unsigned char pend[0x4C];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
