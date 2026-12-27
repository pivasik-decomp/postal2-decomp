/* 1 function from 0x1020E720 to 0x1020E757, found by Ghidra. */
#include "common.h"

class UFactory {public: __declspec(dllimport) UFactory& operator=(const UFactory&);};
void* __fastcall func_1020E720(void* self,void*,const void* other) {
    *static_cast<UFactory*>(self)=*static_cast<const UFactory*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<u32*>(dst+104)=*reinterpret_cast<const u32*>(src+104);
    *reinterpret_cast<u32*>(dst+108)=*reinterpret_cast<const u32*>(src+108);
    *reinterpret_cast<u32*>(dst+112)=*reinterpret_cast<const u32*>(src+112);
    *reinterpret_cast<u32*>(dst+116)=*reinterpret_cast<const u32*>(src+116);
    *reinterpret_cast<u32*>(dst+120)=*reinterpret_cast<const u32*>(src+120);
    return self;
}
