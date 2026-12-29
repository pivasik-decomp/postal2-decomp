/* 61 functions from 0x103729A8 to 0x1037347C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_103730BB {
    int unk0;
    void func_103730BB(void);
};


extern "C" u8 *func_10373E6C(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_10372B4C(int);
extern "C" int func_10372C48(int x) {

    return (func_10372B4C(x) != 0) - 1;
}
#pragma optimize("", on)

u32 *func_10372FE2(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_10373E6C() + 0x98);
    *(u32 **)(func_10373E6C() + 0x98) = param_1;
    return param_1;
}

#pragma optimize("s", on)
extern "C" int func_1037305C(int param_1) {
    int *p = *(int **)(func_10373E6C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

void C_103730BB::func_103730BB(void) {
    extern int D_1037F8D8;
    int func_10374EEC(...);
    unk0 = (int)&D_1037F8D8;
    func_10374EEC(this);
}

extern "C" void __fastcall func_103730BB(void* self, void* edx);
extern "C" void __cdecl func_10371700(void* self);
void* __fastcall func_103730E7(void* self, void* edx, unsigned int flags) {
  func_103730BB(self, edx);
  if (flags & 1) {
    func_10371700(self);
  }
  return self;
}

void __stdcall func_103732EF(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_103762AD(...);
  int func_10373312(...);
  if (param_2 == 1) {
    func_103762AD();
  }
  func_10373312(param_1,param_2,param_3);
  return;
}

int func_10374E60(const char*,const char*);
int __fastcall func_103730C9(const char* self,void*,const char* other) {
    return !func_10374E60(other+9,self+9);
}

extern "C" int __stdcall func_1037317D(void*,int,void*);
extern "C" int func_10375C24(void*,int);
extern "C" int func_10373420(void* module,int reason,void* reserved,void* arg4,int arg5) {
    if(reason==1) func_1037317D(module,0,reserved);
    return func_10375C24(arg4,arg5);
}

extern "C" unsigned char* func_10373E6C();
extern "C" void func_10373445();
struct DotThreadChainW7_func_1037300C { void* value; DotThreadChainW7_func_1037300C* next; };
extern "C" void func_1037300C(DotThreadChainW7_func_1037300C* node) {
    typedef DotThreadChainW7_func_1037300C Entry;
    if(node==*reinterpret_cast<Entry**>(func_10373E6C()+0x98)) {
        *reinterpret_cast<Entry**>(func_10373E6C()+0x98)=node->next;
        return;
    }
    Entry* p=*reinterpret_cast<Entry**>(func_10373E6C()+0x98);
    while(p->next) {
        if(node==p->next) { p->next=node->next; return; }
        p=p->next;
    }
    func_10373445();
}

extern "C" void func_10374FE5();
extern "C" void func_103758D1();
extern "C" void func_10375962();
extern "C" void func_103759BC();
extern "C" void func_10375A41();
extern "C" void func_10375006();
extern "C" void func_1037597A();
extern "C" void func_103758E2();
extern "C" void func_103759CD();
extern "C" void* D_10387044;
extern "C" void* D_10387040;
extern "C" void* D_10387048;
extern "C" void* D_1038704C;
extern "C" void* D_10387050;
extern "C" void* D_10387054;
extern "C" void* D_10387058;
extern "C" void* D_1038705C;
extern "C" void* D_10387060;
extern "C" void* D_10387064;
#pragma optimize("y",on)
extern "C" void func_1037311D() {
 D_10387044=reinterpret_cast<void*>(func_103758D1);
 D_10387040=reinterpret_cast<void*>(func_10374FE5);
 D_10387048=reinterpret_cast<void*>(func_10375962);
 D_1038704C=reinterpret_cast<void*>(func_103759BC);
 D_10387050=reinterpret_cast<void*>(func_10375A41);
 D_10387054=reinterpret_cast<void*>(func_10374FE5);
 D_10387058=reinterpret_cast<void*>(func_10375006);
 D_1038705C=reinterpret_cast<void*>(func_1037597A);
 D_10387060=reinterpret_cast<void*>(func_103758E2);
 D_10387064=reinterpret_cast<void*>(func_103759CD);
}
#pragma optimize("y",off)

extern "C" int* func_10373AF0(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void *D_1038B510, *D_1038B50C;
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" int func_10372B1D() {
 int* t=func_10373AF0(32,4);
 D_1038B50C=D_1038B510=_imp__EncodePointer(t);
 if(!t) return 24;
 *t=0;
 return 0;
}
#pragma optimize("y",off)

extern "C" void func_10375A83();
#pragma optimize("y",off)
extern "C" void func_10373106(int mode) {
 func_1037311D();
 if(mode) func_10375A83();
 __asm fnclex
}

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct DotExceptionRecordW24func_10372C6C {unsigned code,flags,ignored0,ignored1,count,magic,object,info;};
extern const DotExceptionRecordW24func_10372C6C D_1037F8B4;
extern "C" void (__stdcall* _imp__RaiseException)(unsigned int,unsigned int,unsigned int,const unsigned*);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void __stdcall func_10372C6C(void** volatile argument,unsigned char* info) {
 DotExceptionRecordW24func_10372C6C rec=D_1037F8B4;
 void** object=argument;
 if(info&&(*info&0x10)) {
  void* self=static_cast<char*>(*object)-4;
  void** vtable=*reinterpret_cast<void***>(self);
  info=static_cast<unsigned char*>(vtable[6]);
  typedef void (__stdcall* Call)(void*);
  reinterpret_cast<Call>(vtable[8])(self);
 }
 rec.object=(unsigned)object;rec.info=(unsigned)info;
 if(info&&(*info&8)){_ReadWriteBarrier();rec.magic=0x1994000;}
 _imp__RaiseException(rec.code,rec.flags,rec.count,&rec.magic);
}
#pragma optimize("",on)

struct DotTryBlockW24func_10372EDD {int a,low,high,x,y;};
struct DotFuncInfoW24func_10372EDD {unsigned pad[3];unsigned count;DotTryBlockW24func_10372EDD* table;};
extern "C" void func_10373445();
#pragma optimize("s",on)
#pragma optimize("y",off)
DotTryBlockW24func_10372EDD* func_10372EDD(DotFuncInfoW24func_10372EDD* info,int depth,int state,unsigned* low,unsigned* high) {
 DotTryBlockW24func_10372EDD* blocks=info->table;
 unsigned index=info->count;
 unsigned older=index,upper=index;
 while(depth>=0) {
  if(index==~0u)func_10373445();
  --index;
  if((blocks[index].low<state && state<=blocks[index].high)||index==~0u) {
   upper=older;--depth;older=index;
  }
 }
 ++index;*low=index;*high=upper;
 if(upper>info->count||index>upper)func_10373445();
 return blocks+index;
}
#pragma optimize("",on)

extern "C" void __fastcall func_10372C5D(unsigned int);
extern "C" int func_10374D0D(int,int,int,int,int,int,int*,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10372CCF(int exception,int* frame,int context) {
 __asm cld
 func_10372C5D(frame[2]^(unsigned int)frame);
 return func_10374D0D(exception,frame[4],context,0,frame[3],frame[5],frame,0);
}
#pragma optimize("",on)
