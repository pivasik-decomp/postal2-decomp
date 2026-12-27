/* 1 function from 0x102484E0 to 0x10248506, found by Ghidra. */
#include "common.h"

class UObject{public:__declspec(dllimport) const wchar_t* GetName()const;};
__declspec(dllimport) int appStricmp(const wchar_t*,const wchar_t*);
int func_102484E0(UObject*const* a,UObject*const* b){const wchar_t* sb=(*b)->GetName();return appStricmp((*a)->GetName(),sb);}
