/* 1 function from 0x10743350 to 0x10743356, found by Ghidra. */
#include "common.h"


/* Batch 63 6-byte _?func_ADDR import thunks (aliased via source_aliases.json) */
extern "C" __declspec(dllimport) void __cdecl B63_10743350(void);
#pragma optimize("y", on)
extern "C" void __cdecl func_10743350(void) { B63_10743350(); }
#pragma optimize("y", off)
