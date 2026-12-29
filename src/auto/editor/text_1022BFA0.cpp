/* 1 function from 0x1022BFA0 to 0x1022BFA6, found by Ghidra. */
#include "common.h"

class FArchive;
class FBspSurf;
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FBspSurf&);

#pragma optimize("y", on)
extern "C" FArchive& __cdecl func_1022BFA0(FArchive& Ar, FBspSurf& V) {
    return Ar << V;
}
#pragma optimize("", on)
