/* 1 function from 0x110243E0 to 0x11024413, found by Ghidra. */
#include "common.h"

struct MapHeader { void* Data; int ArrayNum,ArrayMax; void* Hash; int HashCount; };
struct MapCleanup { MapHeader* Map; char pad04[8]; int NeedsCleanup; };
extern "C" void D_110010FF();
void __fastcall func_110243E0(MapCleanup* self) {
    if(self->NeedsCleanup) {
        MapHeader* map=self->Map;
        int target=map->ArrayNum*2+8;
        int count=map->HashCount;
        if(count>target) {
            do {count/=2;} while(count>target);
            map->HashCount=count;
        }
        reinterpret_cast<void (__thiscall*)(MapHeader*)>(&D_110010FF)(map);
    }
}
