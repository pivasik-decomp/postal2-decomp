/* 12 functions from 0x10186C55 to 0x10187B71, found by Ghidra. */
#include "common.h"

extern "C" void func_1018712B(void) {
    int func_101821C7(...);
    func_101821C7(1);
}

int func_1018730C(int fh, void* buf, unsigned int cnt) { return 0; }


#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" unsigned int __cdecl func_10187000(unsigned int abstractCW) {
    unsigned int hwCW = 0;
    if (abstractCW & 0x00010) hwCW |= 0x0001;
    if (abstractCW & 0x00008) hwCW |= 0x0004;
    if (abstractCW & 0x00004) hwCW |= 0x0008;
    if (abstractCW & 0x00002) hwCW |= 0x0010;
    if (abstractCW & 0x00001) hwCW |= 0x0020;
    if (abstractCW & 0x80000) hwCW |= 0x0002;
    switch (abstractCW & 0x00300) {
    case 0x00000: hwCW |= 0x0000; break;
    case 0x00100: hwCW |= 0x0400; break;
    case 0x00200: hwCW |= 0x0800; break;
    case 0x00300: hwCW |= 0x0c00; break;
    }
    switch (abstractCW & 0x30000) {
    case 0x00000: hwCW |= 0x0300; break;
    case 0x10000: hwCW |= 0x0200; break;
    case 0x20000: hwCW |= 0x0000; break;
    }
    if (abstractCW & 0x40000) hwCW |= 0x1000;
    return hwCW;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" unsigned int __cdecl func_10186C55(unsigned int hwCW) {
    unsigned int abstractCW = 0;
    if (hwCW & 0x0010) abstractCW |= 0x0080;
    if (hwCW & 0x0008) abstractCW |= 0x0200;
    if (hwCW & 0x0004) abstractCW |= 0x0400;
    if (hwCW & 0x0002) abstractCW |= 0x0800;
    if (hwCW & 0x0001) abstractCW |= 0x1000;
    if (hwCW & 0x80000) abstractCW |= 0x0100;
    if ((hwCW & 0x00300) != 0) {
        switch (hwCW & 0x00300) {
        case 0x00100: abstractCW |= 0x2000; break;
        case 0x00200: abstractCW |= 0x4000; break;
        case 0x00300: abstractCW |= 0x6000; break;
        }
    }
    switch (hwCW & 0x3000000) {
    case 0x1000000: abstractCW |= 0x8040; break;
    case 0x2000000: abstractCW |= 0x0040; break;
    case 0x3000000: abstractCW |= 0x8000; break;
    }
    return abstractCW;
}
#pragma optimize("", on)
