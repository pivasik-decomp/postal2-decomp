/* 2 functions from 0x10174770 to 0x101748B3, found by Ghidra. */
#include "common.h"

class FMalloc{public:virtual void slot0();virtual void slot1();virtual void Free(void*);};
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {public: __declspec(dllimport) void operator delete(void*,unsigned);};
extern void __fastcall func_10173180(void*);
extern "C" void __stdcall func_1017CB6E(void*,unsigned,int,void*);
void* __fastcall func_10174850(unsigned char* self,void*,unsigned flags) {
 if(flags&2) {
  unsigned char* header=self-4;
  func_1017CB6E(self,0x7a4,*reinterpret_cast<int*>(header),reinterpret_cast<void*>(func_10173180));
  if(flags&1) GMalloc->Free(header);
  return header;
 }
 func_10173180(self);
 if(flags&1) UObject::operator delete(self,0x7a4);
 return self;
}
