/* 1 function from 0x105B2F20 to 0x105B2F52 */
#include "common.h"

namespace std {
__declspec(dllimport) const char* __cdecl _Syserror_map(s32 err);
}
extern const void* D_10747AB4;
extern const void* D_10747ABC;

struct ErrCode {
    s32 val;
    const void* cat;
};

struct ErrMaker {
    ErrCode __thiscall func_105B2F20(s32 err);
};

ErrCode __thiscall ErrMaker::func_105B2F20(s32 err) {
    ErrCode r;
    const char* s = std::_Syserror_map(err);
    r.val = err;
    if (s)
        r.cat = &D_10747AB4;
    else
        r.cat = &D_10747ABC;
    return r;
}
