#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

struct Base { char pad[0x74]; ~Base(); };
class __declspec(dllimport) FString0 { public: ~FString0(); char data[0x0c]; };
class __declspec(dllimport) FString1 { public: ~FString1(); char data[0x0c]; };
struct Sub : Base { FString0 a; FString1 b; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
