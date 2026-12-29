#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

struct Mem0 {
    unsigned char data[0x4];
    ~Mem0();
};

class Mid : public UObject {
public:
    unsigned char p0[0x24];
    Mem0 m0;
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
