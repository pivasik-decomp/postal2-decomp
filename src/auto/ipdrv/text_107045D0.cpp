#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

class __declspec(dllimport) AInternetInfo : public UObject {
public:
    virtual ~AInternetInfo();
};

class Mid : public AInternetInfo {
public:
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    unsigned char pend[0x284];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
