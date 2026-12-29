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
class __declspec(dllimport) Arr {
public:
    ~Arr();
    char data[0x0c];
};
class __declspec(dllimport) AInternetInfo : public UObject {
public:
    virtual ~AInternetInfo();
    char pad2[0x260];
};
class Base : public AInternetInfo {
public:
    char pad3[0x0c];
    virtual ~Base() { ConditionalDestroy(); }
};
class Sub : public Base {
public:
    Arr a;
    virtual ~Sub();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub::~Sub() { ConditionalDestroy(); }
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub[2]; }
#pragma pack(pop)
