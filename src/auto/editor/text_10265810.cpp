#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};

class MyArr : public FArray {
public:
    void Empty(int, int);
    ~MyArr() { Empty(0, ArrayNum); }
};

class __declspec(dllimport) FString {
public:
    unsigned char data[0xC];
    ~FString();
};

class Mid : public UObject {
public:
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    unsigned char p0[0x24];
    MyArr a;
    unsigned char p1[0x38 - 0x34];
    FString s;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
