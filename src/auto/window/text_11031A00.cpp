#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

struct Base { char pad[0x3c]; ~Base(); };
class __declspec(dllimport) FString0 { public: ~FString0(); char data[0x0c]; };
class __declspec(dllimport) FString1 { public: ~FString1(); char data[0x0c]; };
struct Base2 : Base { FString0 a; int p[2]; ~Base2() {} };
struct Sub : Base2 { FString1 b; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
