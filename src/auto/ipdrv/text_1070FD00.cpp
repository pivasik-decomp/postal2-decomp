/* 1 function from 0x1070FD00 to 0x1070FD4D, found by Ghidra. */
#include "common.h"

struct FArchive {
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
};

static inline int Min(int A, int B) {
    return (A <= B) ? A : B;
}

extern "C" void __stdcall func_1070FD00(FArchive* Ar, unsigned char a, unsigned char b) {
    for (int i = Min(b, 5); i > 0; i--)
        Ar->Serialize(&a, 1);
    if (b >= 5)
        Ar->Serialize(&b, 1);
}
