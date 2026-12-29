#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

class __declspec(dllimport) FArchive { public: ~FArchive(); char data[0x44]; };
template<class T> class __declspec(dllimport) TArray { public: ~TArray(); char data[0x0c]; };
struct Sub : FArchive { TArray<unsigned char> arr; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
