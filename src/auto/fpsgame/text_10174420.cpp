/* 2 functions from 0x10174420 to 0x1017456C, found by Ghidra. */
#include "common.h"

class AInfo {public: __declspec(dllimport) AInfo& operator=(const AInfo&);};
extern void* __fastcall func_10173A50(void*,void*,const void*);
void* __fastcall func_10174520(unsigned char* self,void*,const unsigned char* src) {
 *reinterpret_cast<AInfo*>(self)=*reinterpret_cast<const AInfo*>(src);
 reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10173A50)(self+0x268,src+0x268);
 *reinterpret_cast<unsigned*>(self+0x274)=*reinterpret_cast<const unsigned*>(src+0x274);
 struct Flag{unsigned bit:1;};reinterpret_cast<Flag*>(self+0x278)->bit=reinterpret_cast<const Flag*>(src+0x278)->bit;
 return self;
}


class AActor {public:unsigned char base[0x268];__declspec(dllimport) AActor& operator=(const AActor&);};
struct FStringNoInit {unsigned int data[3];__declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);};
struct DerivedActor:AActor {
 unsigned flag268:1; unsigned:31;
 FStringNoInit string26c;unsigned a278,a27c;
 unsigned flag280:1;unsigned:31;
 unsigned a284,a288,a28c;
 unsigned flag290:1;unsigned:31;
 unsigned a294;
 unsigned b0:1,b1:1,b2:1;unsigned:29;
 unsigned a29c;
 DerivedActor& func_10174420(const DerivedActor&);
};
DerivedActor& DerivedActor::func_10174420(const DerivedActor& o){AActor::operator=(o);flag268=o.flag268;string26c=o.string26c;a278=o.a278;a27c=o.a27c;flag280=o.flag280;a284=o.a284;a288=o.a288;a28c=o.a28c;flag290=o.flag290;a294=o.a294;b0=o.b0;b1=o.b1;b2=o.b2;a29c=o.a29c;return *this;}
