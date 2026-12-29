#include "common.h"
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray();
};
class TPairs : public FArray {
public:
    void Remove(int, int);
    ~TPairs() { Remove(0, ArrayNum); }
};
class TMapBase {
public:
    TPairs Pairs;
    int* Hash;
    int HashCount;
    ~TMapBase() {
        if (Hash) GMalloc->Free(Hash);
        Hash = 0;
        HashCount = 0;
    }
};

#pragma pack(push, 4)
class UObject {
public:
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    char pad[0x24];
};
class __declspec(dllimport) FStringNoInit0 { public: ~FStringNoInit0(); char data[0x0c]; };
class __declspec(dllimport) FStringNoInit1 { public: ~FStringNoInit1(); char data[0x0c]; };
class __declspec(dllimport) FStringNoInit2 { public: ~FStringNoInit2(); char data[0x0c]; };
class __declspec(dllimport) FStringNoInit3 { public: ~FStringNoInit3(); char data[0x0c]; };
class Sub : public UObject {
public:
    FStringNoInit0 s0; // 0x28
    FStringNoInit1 s1; // 0x34
    FStringNoInit2 s2; // 0x40
    int p1;            // 0x4c
    FStringNoInit3 s3; // 0x50
    int p2;            // 0x5c
    TMapBase m0;       // 0x60
    ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }
#pragma pack(pop)
