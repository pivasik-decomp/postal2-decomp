/* 1 function from 0x107123D0 to 0x10712403, found by Ghidra. */
#include "common.h"

struct MapHeader { void* Data; int ArrayNum,ArrayMax; void* Hash; int HashCount; };
struct MapCleanup { MapHeader* Map; char pad04[8]; int NeedsCleanup; };
extern "C" void D_10701307();
extern "C" void __fastcall func_107123D0(MapCleanup* self) {
    if(self->NeedsCleanup) {
        MapHeader* map=self->Map;
        int target=map->ArrayNum*2+8;
        int count=map->HashCount;
        if(count>target) {
            do {count/=2;} while(count>target);
            map->HashCount=count;
        }
        reinterpret_cast<void (__thiscall*)(MapHeader*)>(&D_10701307)(map);
    }
}
