#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

class __declspec(dllimport) FString { public: ~FString(); char data[0x0c]; };
struct Sub { int pad[2]; FString s; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
