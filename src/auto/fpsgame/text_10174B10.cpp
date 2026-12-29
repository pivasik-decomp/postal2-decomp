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
class __declspec(dllimport) FStringNoInit {
public:
    ~FStringNoInit();
    char data[0x0c];
};
class __declspec(dllimport) AActor : public UObject {
public:
    virtual ~AActor();
    char pad2[0x244];
};
class Sub : public AActor {
public:
    FStringNoInit s1;
    char pad3[0x28];
    virtual ~Sub();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub::~Sub() {
    ConditionalDestroy();
}

class Mem {
public:
    ~Mem();
    char data[0x14];
};
class __declspec(dllimport) AInfo : public UObject {
public:
    virtual ~AInfo();
    char pad2[0x240];
};
class Sub2 : public AInfo {
public:
    Mem m;
    virtual ~Sub2();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub2::~Sub2() {
    ConditionalDestroy();
}
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub[2]; delete[] new Sub2[2]; }
#pragma pack(pop)
