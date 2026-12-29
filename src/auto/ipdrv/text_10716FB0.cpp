#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int, const unsigned short*);
    virtual void* Realloc(void*, unsigned int, const unsigned short*);
    virtual void Free(void*);
};

extern __declspec(dllimport) FMalloc* GMalloc;

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};

struct MyArr : public FArray {
    void Empty(int, int);
    ~MyArr() { Empty(0, ArrayNum); }
};
class MyMap {
public:
    MyArr Pairs;
    void* Hash;
    int HashCount;
    ~MyMap() {
        if (Hash) {
            GMalloc->Free(Hash);
        }
        Hash = 0;
        HashCount = 0;
    }
};

class __declspec(dllimport) UCommandlet : public UObject {
public:
    virtual ~UCommandlet();
    unsigned char pad[0x200 - 4];
};

class Sub : public UCommandlet {
public:
    MyMap m;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
