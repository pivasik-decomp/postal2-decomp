/* 3 functions from 0x103F9240 to 0x103F939B, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 32 (0x103F9240) ---
struct W32_CBase_103F9240 { char pad[0x1cc]; W32_CBase_103F9240(const W32_CBase_103F9240&); virtual ~W32_CBase_103F9240(); };
struct __declspec(dllexport) W32_CDeriv_103F9240 : public W32_CBase_103F9240 { int x; W32_CDeriv_103F9240(const W32_CDeriv_103F9240& o) : W32_CBase_103F9240(o), x(o.x) {} virtual ~W32_CDeriv_103F9240(); };
