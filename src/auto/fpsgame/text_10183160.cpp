/* 5 functions from 0x10183160 to 0x101833D7, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern int D_1019F9D0;
extern u16 *D_1019A950;
extern "C" int func_101831EB(int, int);
#pragma optimize("s", on)
int func_1018323D(int c) {
    if (D_1019F9D0 == 0) {
        return *(u16 *)((u8 *)D_1019A950 + c * 2) & 4;
    }
    return func_101831EB(c, 0);
}
#pragma optimize("", on)


struct DotLocale_func_10183268 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_10183268* func_1017D360(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
extern "C" unsigned int func_10180B24(unsigned int,int,DotLocale_func_10183268*);
extern "C" int func_10180BD5(unsigned int,DotLocale_func_10183268*);
extern "C" int* func_10180086();
extern "C" int func_10180E24(DotLocale_func_10183268*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) unsigned int func_10183268(unsigned int c,int* locale) {
 DotLocale_func_10183268 ctx;ctx.func_1017D360(locale);
 if(c<256) {
   unsigned int flag;
   if(*reinterpret_cast<int*>(ctx.info+0x74)>1)flag=func_10180B24(c,1,&ctx);
   else flag=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&1;
   if(flag){unsigned int result=(*reinterpret_cast<unsigned char**>(ctx.info+0x94))[c];ctx.Close();return result;}
   ctx.Close();return c;
 }
 unsigned char input[3],output[3];int count;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1 && func_10180BD5((unsigned char)((int)c>>8),&ctx)) {
   input[0]=(unsigned char)((int)c>>8);input[1]=(unsigned char)c;input[2]=0;count=2;
 } else {
   *func_10180086()=42;input[0]=(unsigned char)c;input[1]=0;count=1;
 }
 int r=func_10180E24(&ctx,*reinterpret_cast<int*>(ctx.info+0xa8),0x100,input,count,output,3,*reinterpret_cast<int*>(ctx.info+4),1);
 if(!r){ctx.Close();return c;}
 if(r==1){unsigned int result=output[0];ctx.Close();return result;}
 unsigned int result=((unsigned int)output[0]<<8)|output[1];ctx.Close();return result;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_101831EB(int c,int locale) {
 DotLocale_func_10183268 ctx;
 ctx.func_1017D360(reinterpret_cast<int*>(locale));
 unsigned result;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1) result=func_10180B24(c,4,&ctx);
 else result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&4;
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
 return result;
}
#pragma optimize("",on)

extern "C" int D_1019F9D0;
extern "C" int __cdecl func_10183268(int c, void *locale);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_101833AB(int c) {
    if (D_1019F9D0 == 0) {
        return (c >= 'A' && c <= 'Z') ? (c + 0x20) : c;
    }
    return func_10183268(c, 0);
}
#pragma optimize("", on)
