/* 1 function from 0x10573D30 to 0x10573D60 */
#include "common.h"

struct SubMap {
    void* __thiscall Find(s32* out, const s32* key);
};

struct Holder3D {
    s32 pad0;
    SubMap Map;
};

extern "C" void* __stdcall func_10573D30(Holder3D* h, s32 key) {
    s32 tmp = 0;
    if (h)
        return h->Map.Find(&key, &tmp);
    return 0;
}
