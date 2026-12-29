#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
    char pad[0x24];
};
class __declspec(dllimport) FStringNoInit0 {
public:
    ~FStringNoInit0();
    char data[0x0c];
};
class __declspec(dllimport) FStringNoInit1 {
public:
    ~FStringNoInit1();
    char data[0x0c];
};
class __declspec(dllimport) APawn : public UObject {
public:
    virtual ~APawn();
    char pad2[0x458];
};
class Sub : public APawn {
public:
    FStringNoInit0 s1;
    char pad3[0xc0];
    FStringNoInit1 s2;
    char pad4[0x10];
    virtual ~Sub();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub::~Sub() {
    ConditionalDestroy();
}

class Sub2 : public UObject {
public:
    char pad2[0x77c];
    virtual ~Sub2();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub[2]; delete[] new Sub2[2]; }
#pragma pack(pop)
