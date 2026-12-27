/* 1 function from 0x1023D8C0 to 0x1023D920, found by Ghidra. */
#include "common.h"

class FString {
public:
    u32 pad[3];
    __declspec(dllimport) ~FString(void);
};

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag) = 0;
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag) = 0;
    virtual void Free(void *Original) = 0;
};
__declspec(dllimport) extern FMalloc *GMalloc;

class C_1023D8C0 {
public:
    u32 pad[2];
    FString Str;
    void *func_1023D8C0(u32 Flags);
};

void *C_1023D8C0::func_1023D8C0(u32 Flags) {
    Str.~FString();
    if (Flags & 1) {
        GMalloc->Free(this);
    }
    return this;
}
