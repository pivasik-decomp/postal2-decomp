/* 1 function from 0x1100F0F0 to 0x1100F105, found by Ghidra. */
#include "common.h"

class FString{public:__declspec(dllimport)const wchar_t* operator*()const;};__declspec(dllimport) void appClipboardCopy(const wchar_t*);
void __fastcall func_1100F0F0(char* self,void*){appClipboardCopy(**(FString*)(self+0x268));}
