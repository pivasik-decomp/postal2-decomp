/* 1 function from 0x1102B870 to 0x1102B8E0, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }

enum EFindName {
    FNAME_Find = 0,
    FNAME_Add = 1,
};

class __declspec(dllimport) FName {
public:
    int Index;
    FName(const wchar_t* Name, EFindName FindType = FNAME_Add);
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray();
};

extern "C" void* D_1104B7E4;
extern "C" void* D_1104D468;

struct S_1102B870_Base {
    void* vftable;       // +0x00
    int f04;             // +0x04
    FName name;          // +0x08
    unsigned int flags;  // +0x0C
    unsigned int bits;   // +0x10
    void* p14;           // +0x14
    int f18;             // +0x18
    int f1C;             // +0x1C
    FArray arr;          // +0x20..0x2B
    char pad2C[0x0C];    // +0x2C..0x37
    int f38;             // +0x38
    void* p3C;           // +0x3C

    S_1102B870_Base* func_1102B870(const wchar_t* InName, unsigned short InFlags, void* InPtr);
};

S_1102B870_Base* S_1102B870_Base::func_1102B870(const wchar_t* InName, unsigned short InFlags, void* InPtr) {
    FName fn(InName, FNAME_Add);
    bits &= ~3u;
    vftable = &D_1104B7E4;
    f04 = 0;
    name = fn;
    flags = 0x20000000u;
    p14 = InPtr;
    f18 = 0;
    f1C = 0;
    new (&arr) FArray();
    *(unsigned short*)&flags = InFlags;
    p3C = InPtr;
    f38 = 0;
    vftable = &D_1104D468;
    return this;
}
