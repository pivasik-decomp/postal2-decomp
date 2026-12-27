#include "common.h"

#pragma optimize("y",off)
extern const char D_101CE43C[],D_101CE6D0[];
extern const wchar_t D_101CE6A8[];
__declspec(dllimport) void __cdecl appFailAssert(const char*,const char*,int);
class FMalloc {public: virtual void* Malloc(int,const wchar_t*)=0;};
extern __declspec(dllimport) FMalloc* GMalloc;
struct GLStatePool {char** Data; int Num,Max; void func_101B2440(int,int); };
struct GLPoolState{char* func_101B3930();};
extern void func_101B24E0(void*,const void*,int);
char* __fastcall func_101B4020(GLStatePool* self,void* unused,const char* initial){char* p;if(self->Num){if(self->Num<=0)appFailAssert(D_101CE6D0,D_101CE43C,0x19b);int idx=self->Num;p=self->Data[idx-1];self->func_101B2440(idx-1,1);}else{void* allocated=GMalloc->Malloc(0x5e0,D_101CE6A8);if(allocated)p=reinterpret_cast<GLPoolState*>(allocated)->func_101B3930();else p=0;}if(initial)func_101B24E0(p,initial,0x5e0);*reinterpret_cast<int*>(p+0x5dc)=1;return p;}
#pragma optimize("y",on)
