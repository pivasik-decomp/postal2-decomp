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

class Mid : public UFactory {
public:
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    unsigned char pend[0x64];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
