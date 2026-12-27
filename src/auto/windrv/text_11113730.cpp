/* 1 function from 0x11113730 to 0x11113885, found by Ghidra. */
#include "common.h"

class UViewport { public: __declspec(dllimport) UViewport& operator=(const UViewport&); };
char* __fastcall func_11113730(char* self, void*, const char* other) {
    *reinterpret_cast<UViewport*>(self)=*reinterpret_cast<const UViewport*>(other);
    *reinterpret_cast<u32*>(self+0x188) = *reinterpret_cast<const u32*>(other+0x188);
    *reinterpret_cast<u32*>(self+0x18c) = *reinterpret_cast<const u32*>(other+0x18c);
    *reinterpret_cast<u32*>(self+0x190) = *reinterpret_cast<const u32*>(other+0x190);
    *reinterpret_cast<u32*>(self+0x194) = *reinterpret_cast<const u32*>(other+0x194);
    *reinterpret_cast<u32*>(self+0x198) = *reinterpret_cast<const u32*>(other+0x198);
    *reinterpret_cast<u32*>(self+0x19c) = *reinterpret_cast<const u32*>(other+0x19c);
    *reinterpret_cast<u32*>(self+0x1a0) = *reinterpret_cast<const u32*>(other+0x1a0);
    *reinterpret_cast<u32*>(self+0x1a4) = *reinterpret_cast<const u32*>(other+0x1a4);
    *reinterpret_cast<u32*>(self+0x1a8) = *reinterpret_cast<const u32*>(other+0x1a8);
    *reinterpret_cast<u32*>(self+0x1ac) = *reinterpret_cast<const u32*>(other+0x1ac);
    *reinterpret_cast<u32*>(self+0x1b0) = *reinterpret_cast<const u32*>(other+0x1b0);
    *reinterpret_cast<u32*>(self+0x1b4) = *reinterpret_cast<const u32*>(other+0x1b4);
    *reinterpret_cast<u32*>(self+0x1b8) = *reinterpret_cast<const u32*>(other+0x1b8);
    *reinterpret_cast<u32*>(self+0x1bc) = *reinterpret_cast<const u32*>(other+0x1bc);
    struct FourWords { u32 v[4]; };
    *reinterpret_cast<FourWords*>(self+0x1c0)=*reinterpret_cast<const FourWords*>(other+0x1c0);
    *reinterpret_cast<u32*>(self+0x1d0) = *reinterpret_cast<const u32*>(other+0x1d0);
    *reinterpret_cast<u32*>(self+0x1d4) = *reinterpret_cast<const u32*>(other+0x1d4);
    *reinterpret_cast<u32*>(self+0x1d8) = *reinterpret_cast<const u32*>(other+0x1d8);
    *reinterpret_cast<u32*>(self+0x1dc) = *reinterpret_cast<const u32*>(other+0x1dc);
    *reinterpret_cast<u32*>(self+0x1e0) = *reinterpret_cast<const u32*>(other+0x1e0);
    *reinterpret_cast<u32*>(self+0x1e4) = *reinterpret_cast<const u32*>(other+0x1e4);
    *reinterpret_cast<u32*>(self+0x1e8) = *reinterpret_cast<const u32*>(other+0x1e8);
    *reinterpret_cast<u32*>(self+0x1ec) = *reinterpret_cast<const u32*>(other+0x1ec);
    *reinterpret_cast<u32*>(self+0x1f0) = *reinterpret_cast<const u32*>(other+0x1f0);
    *reinterpret_cast<u32*>(self+0x1f4) = *reinterpret_cast<const u32*>(other+0x1f4);
    *reinterpret_cast<u32*>(self+0x1f8) = *reinterpret_cast<const u32*>(other+0x1f8);
    return self;
}
