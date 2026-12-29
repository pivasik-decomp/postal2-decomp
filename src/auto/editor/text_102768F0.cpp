#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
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
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
