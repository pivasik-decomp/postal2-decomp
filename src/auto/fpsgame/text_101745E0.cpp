/* 1 function from 0x101745E0 to 0x1017461E, found by Ghidra. */
#include "common.h"

struct DotBits { unsigned int b0:1,b1:1,b2:1,b3:1; };
class UObject {public: __declspec(dllimport) UObject& operator=(const UObject&);};
struct FStringNoInit { __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
void* __fastcall func_101745E0(void* self,void*,const void* other) {
    *static_cast<UObject*>(self)=*static_cast<const UObject*>(other);
    char* dst=static_cast<char*>(self);
    const char* src=static_cast<const char*>(other);
    *reinterpret_cast<FStringNoInit*>(dst+40)=*reinterpret_cast<const FStringNoInit*>(src+40);
    reinterpret_cast<DotBits*>(dst+52)->b0=reinterpret_cast<const DotBits*>(src+52)->b0;
    reinterpret_cast<DotBits*>(dst+52)->b1=reinterpret_cast<const DotBits*>(src+52)->b1;
    return self;
}
