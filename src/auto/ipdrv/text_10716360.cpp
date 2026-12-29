/* 1 function from 0x10716360 to 0x10716392, found by Ghidra. */
#include "common.h"

extern "C" {
    u16 __stdcall WSOCK32_9(u16);
    u32 __stdcall WSOCK32_8(u32);
}

struct SockAddr_10716360 {
    u16 family;
    u16 port;
    u32 addr;
};

struct FIpAddr_10716360 {
    u32 addr;
    u32 port;
    SockAddr_10716360 __thiscall func_10716360(void);
};

SockAddr_10716360 __thiscall FIpAddr_10716360::func_10716360(void) {
    SockAddr_10716360 out;
    out.family = 2;
    out.port = WSOCK32_9((u16)port);
    out.addr = WSOCK32_8(addr);
    return out;
}
