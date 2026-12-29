#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

struct Base { char pad[0x44]; ~Base(); };
struct M { char data[0x0c]; ~M(); };
struct Sub : Base { M m; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
