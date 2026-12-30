/* 1 function from 0x105B5E00 to 0x105B5E20 */
#include "common.h"
struct Ar5E {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Ar5E& operator<<(s32& V);
};
struct S5E {
    s32 a;
    u8 b[4];
};
extern "C" Ar5E& __cdecl func_1043AF30(Ar5E& Ar, void* p);
extern "C" Ar5E& __cdecl func_105B5E00(Ar5E& Ar, S5E& S) {
    Ar5E& r = Ar << S.a;
    return func_1043AF30(r, S.b);
}
