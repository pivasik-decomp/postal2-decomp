#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};

template <class T> class __declspec(dllimport) TArray {
public:
    unsigned char data[0xC];
    ~TArray();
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
    unsigned char sp[0x290];
    TArray<unsigned char> sm;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
