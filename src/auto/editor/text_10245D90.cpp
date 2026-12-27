/* 1 function from 0x10245D90 to 0x10245DA5, found by Ghidra. */
#include "common.h"

class UObject{public:__declspec(dllimport) unsigned long GetIndex()const;};
unsigned long func_10245D90(UObject* o){return o?o->GetIndex():0;}
