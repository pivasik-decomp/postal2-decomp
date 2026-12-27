/* 1 function from 0x11004B60 to 0x11004B69, found by Ghidra. */
#include "common.h"

class FString{public:__declspec(dllimport) ~FString();};void __fastcall func_11004B60(char* self){((FString*)(self+0x14))->~FString();}
