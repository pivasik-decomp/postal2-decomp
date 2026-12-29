#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;

#pragma pack(push, 4)

struct Base { char pad[0x48]; ~Base(); };
class __declspec(dllimport) FString { public: ~FString(); char data[0x0c]; };
class __declspec(dllimport) FArray { public: void* Data; int ArrayNum; int ArrayMax; ~FArray(); };
class TArr : public FArray { public: void Remove(int i, int c); ~TArr() { Remove(0, ArrayNum); } };
struct Sub : Base { FString s; TArr arr; };

void* __fastcall dtor_sub(Sub* p, void*, char flags) {
    p->~Sub();
    if (flags & 1) GMalloc->Free(p);
    return p;
}
#pragma pack(pop)
