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

class __declspec(dllimport) AActor : public UObject {
public:
    virtual ~AActor();
    unsigned char pad[0x26C - 4];
};

class Sub : public AActor {
public:
    FStringNoInit s;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
