#include "common.h"
extern const char D_101D77A8[];
__declspec(noreturn) void __stdcall func_101CB502(void*,const void*);
extern const wchar_t D_101CE62C[],D_101D46E0[];
__declspec(dllimport) void appUnwindf(const wchar_t*,...);

__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_101D4724[],D_101D4740[];
void func_101B24E0(void*,void*,int);
void __fastcall func_101C3BA0(unsigned char* self){
 try {
   if(*(int*)(self+0x23bf4)+1>=128)appFailAssert(D_101D4740,D_101D4724,0x60);
   int offset=*(int*)(self+0x23bf4)*0x46c;
   unsigned char* dest=self+0x47c+offset;
   *(unsigned char**)(self+0x23610)=dest;
   func_101B24E0(dest,self+0x10+offset,0x46c);
   ++*(int*)(self+0x23bf4);
   for(int i=0;i<*(int*)(*(unsigned char**)(self+0x23610)+0x458);i++){
      unsigned char* state=*(unsigned char**)(self+0x23610);
      ++*(int*)(*(unsigned char**)(state+0x438+i*4)+0x5dc);
   }
 }catch(wchar_t* Err){wchar_t* temp=Err;func_101CB502(&temp,D_101D77A8);}catch(...){appUnwindf(D_101CE62C,D_101D46E0);throw;}
}
