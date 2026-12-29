/* 1 function from 0x10570880 to 0x105708AA */
#include "common.h"

class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, s32 Length);
};

struct S10 {
    u8 head[0xC];
    s32 tail;
};

extern "C" FArchive& __cdecl func_1043B020(FArchive& Ar, void* S);

extern "C" FArchive& __cdecl func_10570880(FArchive& Ar, S10& S) {
    FArchive& r = func_1043B020(Ar, &S);
    r.ByteOrderSerialize(&S.tail, 4);
    return r;
}
