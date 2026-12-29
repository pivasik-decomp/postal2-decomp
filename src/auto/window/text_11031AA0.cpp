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
class __declspec(dllimport) FString { public: ~FString(); char data[0x0c]; };
struct M { char data[0x0c]; ~M(); };
struct Base2 : Base { FString s; char gap[0x14]; ~Base2() {} };
struct Sub : Base2 { M m; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
