#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) FStringNoInit {
public:
    unsigned char data[0xC];
    ~FStringNoInit();
};

class Mid1 : public UObject {
public:
    unsigned char p0[0x24];
    FStringNoInit s0;
    virtual ~Mid1() { ConditionalDestroy(); }
};

class Mid2 : public Mid1 {
public:
    virtual ~Mid2() { ConditionalDestroy(); }
};

class Sub : public Mid2 {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
