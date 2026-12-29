/* 2 functions from 0x1111BD6C to 0x1111BD78, found by Ghidra. */
#include "common.h"


/* Batch 63 6-byte _?func_ADDR import thunks (aliased via source_aliases.json) */
extern "C" __declspec(dllimport) void __cdecl B63_1111BD72(void);
#pragma optimize("y", on)
extern "C" void __cdecl func_1111BD72(void) { B63_1111BD72(); }
#pragma optimize("y", off)


/* Batch 66 plain C / Win32 6-byte import thunks (aliased via source_aliases.json) */
extern "C" __declspec(dllimport) void __cdecl B66_sprintf(void);
#pragma optimize("y", on)
extern "C" void __cdecl sprintf(void) { B66_sprintf(); }
#pragma optimize("y", off)
