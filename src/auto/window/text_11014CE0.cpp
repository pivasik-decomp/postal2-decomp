/* 1 function from 0x11014CE0 to 0x11014D02, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) const wchar_t* GetName() const;};
__declspec(dllimport) int appStrcmp(const wchar_t*,const wchar_t*);
int func_11014CE0(UObject* a,UObject* b) {return appStrcmp(a->GetName(),b->GetName());}
