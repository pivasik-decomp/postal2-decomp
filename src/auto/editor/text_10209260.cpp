/* 1 function from 0x10209260 to 0x1020927F, found by Ghidra. */
#include "common.h"

class FVector{public:char data[12];__declspec(dllimport) FVector();};
class FRotator{public:char data[12];__declspec(dllimport) FRotator();};extern int D_102B9B48;
struct func_10209260 {int vt; char pad04[8]; FVector vec; int pad18; FRotator rot;func_10209260();};
func_10209260::func_10209260():vt((int)&D_102B9B48),vec(),rot(){}
