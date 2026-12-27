/* 1 function from 0x111135A0 to 0x111136D8, found by Ghidra. */
#include "common.h"

class UClient { public: __declspec(dllimport) UClient& operator=(const UClient&); };
class FNotifyHook { public: __declspec(dllimport) FNotifyHook& operator=(const FNotifyHook&); };
char* __fastcall func_111135A0(char* self, void*, const char* other) {
    *reinterpret_cast<UClient*>(self)=*reinterpret_cast<const UClient*>(other);
    *reinterpret_cast<FNotifyHook*>(self+0x88)=*reinterpret_cast<const FNotifyHook*>(other?other+0x88:0);
    *reinterpret_cast<u32*>(self+0x8c) = *reinterpret_cast<const u32*>(other+0x8c);
    *reinterpret_cast<u32*>(self+0x90) = *reinterpret_cast<const u32*>(other+0x90);
    *reinterpret_cast<u32*>(self+0x94) = *reinterpret_cast<const u32*>(other+0x94);
    *reinterpret_cast<u32*>(self+0x98) = *reinterpret_cast<const u32*>(other+0x98);
    *reinterpret_cast<u32*>(self+0x9c) = *reinterpret_cast<const u32*>(other+0x9c);
    *reinterpret_cast<u32*>(self+0xa0) = *reinterpret_cast<const u32*>(other+0xa0);
    *reinterpret_cast<u32*>(self+0xa4) = *reinterpret_cast<const u32*>(other+0xa4);
    *reinterpret_cast<u32*>(self+0xa8) = *reinterpret_cast<const u32*>(other+0xa8);
    *reinterpret_cast<u32*>(self+0xac) = *reinterpret_cast<const u32*>(other+0xac);
    *reinterpret_cast<u32*>(self+0xb0) = *reinterpret_cast<const u32*>(other+0xb0);
    *reinterpret_cast<u32*>(self+0xb4) = *reinterpret_cast<const u32*>(other+0xb4);
    *reinterpret_cast<u32*>(self+0xb8) = *reinterpret_cast<const u32*>(other+0xb8);
    *reinterpret_cast<u32*>(self+0xbc) = *reinterpret_cast<const u32*>(other+0xbc);
    *reinterpret_cast<u32*>(self+0xc0) = *reinterpret_cast<const u32*>(other+0xc0);
    *reinterpret_cast<u32*>(self+0xc4) = *reinterpret_cast<const u32*>(other+0xc4);
    *reinterpret_cast<u32*>(self+0xc8) = *reinterpret_cast<const u32*>(other+0xc8);
    *reinterpret_cast<u32*>(self+0xcc) = *reinterpret_cast<const u32*>(other+0xcc);
    *reinterpret_cast<u16*>(self+0xd0) = *reinterpret_cast<const u16*>(other+0xd0);
    *reinterpret_cast<u16*>(self+0xd2) = *reinterpret_cast<const u16*>(other+0xd2);
    *reinterpret_cast<u16*>(self+0xd4) = *reinterpret_cast<const u16*>(other+0xd4);
    *reinterpret_cast<u16*>(self+0xd6) = *reinterpret_cast<const u16*>(other+0xd6);
    return self;
}
