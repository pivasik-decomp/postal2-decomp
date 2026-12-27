/* 1 function from 0x10704C80 to 0x10704C90, found by Ghidra. */
#include "common.h"

__declspec(dllimport) const wchar_t* appFromAnsi(const char*,wchar_t*);
struct Obj{char pad[8];const wchar_t* func_10704C80();};const wchar_t* Obj::func_10704C80(){return appFromAnsi((char*)this+8,0);}
