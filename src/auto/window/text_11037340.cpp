/* 1 function from 0x11037340 to 0x11037346, found by Ghidra. */
#include "common.h"

extern "C" int (__cdecl* _imp__ReleaseCapture)(void);

#pragma optimize("y", on)
extern "C" int __cdecl ReleaseCapture(void) { return _imp__ReleaseCapture(); }
#pragma optimize("", on)
