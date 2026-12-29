#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

struct Mem0 {
    unsigned char data[0x4];
    ~Mem0();
};

class Sub : public UObject {
public:
    unsigned char p0[0x24];
    Mem0 m0;
    unsigned char pend[0xC];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
