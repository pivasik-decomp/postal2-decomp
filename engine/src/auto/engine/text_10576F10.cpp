/* 1 function from 0x10576F10 to 0x10576F44 */
#include "common.h"

extern "C" void __cdecl func_10583F90(void* p);

struct ItemSub {
    u8 pad[0x48];
    s32 Val;
};

struct ItemEntry {
    ItemSub* Sub;
    u8 pad[0x14];
};

struct Owner6F {
    u8 pad[0xA4];
    ItemEntry* Items;
    s32 Count;

    s32 __fastcall func_10576F10();
};

s32 __fastcall Owner6F::func_10576F10() {
    func_10583F90(this);
    s32 total = 0;
    for (s32 i = 0; i < Count; ++i) {
        if (Items[i].Sub)
            total += Items[i].Sub->Val;
    }
    return total;
}
