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
class __declspec(dllimport) UCameraEffect : public UObject {
public:
    virtual ~UCameraEffect() { ConditionalDestroy(); }
    char pad2[0x18];
};
class Sub : public UCameraEffect {
public:
    FStringNoInit s;
    char pad3[0x14];
    virtual ~Sub();
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
Sub::~Sub() {
    ConditionalDestroy();
}
void* operator new[](unsigned int);
static inline void __unused_force() { delete[] new Sub[2]; }
#pragma pack(pop)
