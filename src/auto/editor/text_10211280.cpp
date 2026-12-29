#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

class __declspec(dllimport) FStringNoInit {
public:
    unsigned char data[0xC];
    ~FStringNoInit();
};

class Sub : public UObject {
public:
    unsigned char p0[0x24];
    FStringNoInit m0;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
