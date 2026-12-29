#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

class __declspec(dllimport) FString {
public:
    unsigned char data[0xC];
    ~FString();
};

struct Mem1 {
    unsigned char data[0x4];
    ~Mem1();
};

class Sub : public UObject {
public:
    unsigned char p0[0x28];
    FString m0;
    unsigned char p1[0x4];
    Mem1 m1;
    unsigned char pend[0x8];
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
