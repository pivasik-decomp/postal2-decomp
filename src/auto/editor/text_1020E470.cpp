/* 1 function from 0x1020E470 to 0x1020E496, found by Ghidra. */
#include "common.h"

class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
struct FStringNoInit { __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
void* __fastcall func_1020E470(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<FStringNoInit*>(dst+40)=*reinterpret_cast<const FStringNoInit*>(src+40);
    return self;
}
