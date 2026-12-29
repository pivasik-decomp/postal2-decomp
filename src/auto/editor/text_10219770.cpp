/* 1 function from 0x10219770 to 0x10219776, found by Ghidra. */
#include "common.h"

class FArchive;
class FPoly;
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FPoly&);

#pragma optimize("y", on)
extern "C" FArchive& __cdecl func_10219770(FArchive& Ar, FPoly& V) {
    return Ar << V;
}
#pragma optimize("", on)
