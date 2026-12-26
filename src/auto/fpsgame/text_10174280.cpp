/* 2 functions from 0x10174280 to 0x1017441C, found by Ghidra. */
#include "common.h"

class AAIScript {public: __declspec(dllimport) AAIScript& operator=(const AAIScript&);};
extern void* __fastcall func_10173970(void*,void*,const void*);
void* __fastcall func_101743D0(unsigned char* self,void*,const unsigned char* src) {
 *reinterpret_cast<AAIScript*>(self)=*reinterpret_cast<const AAIScript*>(src);
 reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10173970)(self+0x274,src+0x274);
 *reinterpret_cast<unsigned*>(self+0x280)=*reinterpret_cast<const unsigned*>(src+0x280);
 struct Flag{unsigned bit:1;};reinterpret_cast<Flag*>(self+0x284)->bit=reinterpret_cast<const Flag*>(src+0x284)->bit;
 return self;
}


class AAIController {public:unsigned char base[0x3b8];__declspec(dllimport) AAIController& operator=(const AAIController&);};
struct DerivedController:AAIController {
 unsigned a3b8,a3bc,a3c0,a3c4,a3c8,a3cc;
 unsigned b0:1,b1:1,b2:1,b3:1,b4:1,b5:1;unsigned:26;
 unsigned a3d4,a3d8,a3dc,a3e0,a3e4,a3e8,a3ec;
 unsigned flag3f0:1;unsigned:31;
 unsigned a3f4;
 DerivedController& func_10174280(const DerivedController&);
};
DerivedController& DerivedController::func_10174280(const DerivedController& o){AAIController::operator=(o);a3b8=o.a3b8;a3bc=o.a3bc;a3c0=o.a3c0;a3c4=o.a3c4;a3c8=o.a3c8;a3cc=o.a3cc;b0=o.b0;b1=o.b1;b2=o.b2;b3=o.b3;b4=o.b4;b5=o.b5;a3d4=o.a3d4;a3d8=o.a3d8;a3dc=o.a3dc;a3e0=o.a3e0;a3e4=o.a3e4;a3e8=o.a3e8;a3ec=o.a3ec;flag3f0=o.flag3f0;a3f4=o.a3f4;return *this;}
