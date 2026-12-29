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

class Mid : public UObject {
public:
    unsigned char mp[0x24];
    FStringNoInit mm;
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
