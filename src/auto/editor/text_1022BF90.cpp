/* 1 function from 0x1022BF90 to 0x1022BF96, found by Ghidra. */
#include "common.h"

class FArchive;
class FBspNode;
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FBspNode&);

#pragma optimize("y", on)
extern "C" FArchive& __cdecl func_1022BF90(FArchive& Ar, FBspNode& V) {
    return Ar << V;
}
#pragma optimize("", on)
