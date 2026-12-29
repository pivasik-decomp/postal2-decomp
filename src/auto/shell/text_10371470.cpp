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

class __declspec(dllimport) UCameraEffect : public UObject {
public:
    unsigned char pad[0x40 - 4];
    virtual ~UCameraEffect() { ConditionalDestroy(); }
};

class Sub : public UCameraEffect {
public:
    FStringNoInit s;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
