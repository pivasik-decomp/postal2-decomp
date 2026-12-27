/* 1 function from 0x111138E0 to 0x111138FF, found by Ghidra. */
#include "common.h"

class WWindow{public:char data[0x3c];__declspec(dllimport) WWindow& operator=(const WWindow&);};
struct DotAssign111138E0:WWindow{u32 val;DotAssign111138E0& func_111138E0(const DotAssign111138E0&);};
#pragma optimize("y",off)
DotAssign111138E0& DotAssign111138E0::func_111138E0(const DotAssign111138E0& src){*this=src;return *this;}
#pragma optimize("",on)
