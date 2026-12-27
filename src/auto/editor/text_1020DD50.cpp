/* 1 function from 0x1020DD50 to 0x1020DD6F, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
void* __fastcall func_1020DD50(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<u32*>(dst+40)=*reinterpret_cast<const u32*>(src+40);
    return self;
}
