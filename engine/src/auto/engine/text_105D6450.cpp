/* 1 function from 0x105D6450 to 0x105D6474 */
#include "common.h"
struct SubMap {
    void* __thiscall Find(s32* key, s32* out);
};
struct Holder645 {
    s32 pad0;
    SubMap Map;
};
extern "C" void* __stdcall func_105D6450(Holder645* h, s32 key) {
    s32 tmp = 0;
    return h->Map.Find(&key, &tmp);
}
