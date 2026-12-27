/* 1 function from 0x100223F0 to 0x100224FE, found by Ghidra. */
#include "common.h"

struct DotBits { unsigned int b0:1,b1:1,b2:1,b3:1; };
#define U32AT(p,o) (*reinterpret_cast<u32*>((p)+(o)))
#define CU32AT(p,o) (*reinterpret_cast<const u32*>((p)+(o)))
#define COPYBIT(o,b) U32AT(self,o)^=(U32AT(self,o)^CU32AT(other,o))&(b)
class AEmitter { public: __declspec(dllimport) AEmitter& operator=(const AEmitter&); };
char* __fastcall func_100223F0(char* self, void*, const char* other) {
    *reinterpret_cast<AEmitter*>(self)=*reinterpret_cast<const AEmitter*>(other);
    *reinterpret_cast<u32*>(self+0x2e0) = *reinterpret_cast<const u32*>(other+0x2e0);
    *reinterpret_cast<u32*>(self+0x2e4) = *reinterpret_cast<const u32*>(other+0x2e4);
    *reinterpret_cast<u32*>(self+0x2e8) = *reinterpret_cast<const u32*>(other+0x2e8);
    *reinterpret_cast<u8*>(self+0x2ec) = *reinterpret_cast<const u8*>(other+0x2ec);
    reinterpret_cast<DotBits*>(self+0x2f0)->b0=reinterpret_cast<const DotBits*>(other+0x2f0)->b0;
    reinterpret_cast<DotBits*>(self+0x2f0)->b1=reinterpret_cast<const DotBits*>(other+0x2f0)->b1;
    reinterpret_cast<DotBits*>(self+0x2f0)->b2=reinterpret_cast<const DotBits*>(other+0x2f0)->b2;
    reinterpret_cast<DotBits*>(self+0x2f0)->b3=reinterpret_cast<const DotBits*>(other+0x2f0)->b3;
    *reinterpret_cast<u32*>(self+0x2f4) = *reinterpret_cast<const u32*>(other+0x2f4);
    *reinterpret_cast<u32*>(self+0x2f8) = *reinterpret_cast<const u32*>(other+0x2f8);
    reinterpret_cast<DotBits*>(self+0x2fc)->b0=reinterpret_cast<const DotBits*>(other+0x2fc)->b0;
    reinterpret_cast<DotBits*>(self+0x2fc)->b1=reinterpret_cast<const DotBits*>(other+0x2fc)->b1;
    reinterpret_cast<DotBits*>(self+0x2fc)->b2=reinterpret_cast<const DotBits*>(other+0x2fc)->b2;
    *reinterpret_cast<u32*>(self+0x300) = *reinterpret_cast<const u32*>(other+0x300);
    *reinterpret_cast<u32*>(self+0x304) = *reinterpret_cast<const u32*>(other+0x304);
    return self;
}
