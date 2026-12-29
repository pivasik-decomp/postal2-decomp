/* 186 functions from 0x1017C2E0 to 0x1017D1D9, found by Ghidra. */
#include "common.h"

extern "C" u8 *func_1017E23C(void);
int __stdcall func_1017E410(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_1017CC6A(int);
extern "C" int func_1017CD66(int x) {

    return (func_1017CC6A(x) != 0) - 1;
}
#pragma optimize("", on)

int func_1017CEBD(int a0, int a1, int a2, int a3, int a4) {
    return func_1017E410(a2, a0, a4);
}

u32 *func_1017D100(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_1017E23C() + 0x98);
    *(u32 **)(func_1017E23C() + 0x98) = param_1;
    return param_1;
}

#pragma optimize("s", on)
extern "C" int func_1017D17A(int param_1) {
    int *p = *(int **)(func_1017E23C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

extern "C" unsigned char* func_1017E23C();
void func_1017DA14();
struct DotThreadChainW7_func_1017D12A { void* value; DotThreadChainW7_func_1017D12A* next; };
void func_1017D12A(DotThreadChainW7_func_1017D12A* node) {
    typedef DotThreadChainW7_func_1017D12A Entry;
    if(node==*reinterpret_cast<Entry**>(func_1017E23C()+0x98)) {
        *reinterpret_cast<Entry**>(func_1017E23C()+0x98)=node->next;
        return;
    }
    Entry* p=*reinterpret_cast<Entry**>(func_1017E23C()+0x98);
    while(p->next) {
        if(node==p->next) { p->next=node->next; return; }
        p=p->next;
    }
    func_1017DA14();
}

extern "C" int* func_1017DEC0(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void *D_101A14B0, *D_101A14AC;
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" int func_1017CC3B() {
 int* t=func_1017DEC0(32,4);
 D_101A14AC=D_101A14B0=_imp__EncodePointer(t);
 if(!t) return 24;
 *t=0;
 return 0;
}
#pragma optimize("y",off)

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct DotExceptionRecordW24func_1017CD8A {unsigned code,flags,ignored0,ignored1,count,magic,object,info;};
extern const DotExceptionRecordW24func_1017CD8A D_1018CB84;
extern "C" void (__stdcall* _imp__RaiseException)(unsigned int,unsigned int,unsigned int,const unsigned*);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void __stdcall func_1017CD8A(void** volatile argument,unsigned char* info) {
 DotExceptionRecordW24func_1017CD8A rec=D_1018CB84;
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

struct DotTryBlockW24func_1017CFFB {int a,low,high,x,y;};
struct DotFuncInfoW24func_1017CFFB {unsigned pad[3];unsigned count;DotTryBlockW24func_1017CFFB* table;};
void func_1017DA14();
#pragma optimize("s",on)
#pragma optimize("y",off)
DotTryBlockW24func_1017CFFB* func_1017CFFB(DotFuncInfoW24func_1017CFFB* info,int depth,int state,unsigned* low,unsigned* high) {
 DotTryBlockW24func_1017CFFB* blocks=info->table;
 unsigned index=info->count;
 unsigned older=index,upper=index;
 while(depth>=0) {
  if(index==~0u)func_1017DA14();
  --index;
  if((blocks[index].low<state && state<=blocks[index].high)||index==~0u) {
   upper=older;--depth;older=index;
  }
 }
 ++index;*low=index;*high=upper;
 if(upper>info->count||index>upper)func_1017DA14();
 return blocks+index;
}
#pragma optimize("",on)

extern "C" void __fastcall func_1017CD7B(unsigned int);
extern "C" int func_1017F0DD(int,int,int,int,int,int,int*,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1017CDED(int exception,int* frame,int context) {
 __asm cld
 func_1017CD7B(frame[2]^(unsigned int)frame);
 return func_1017F0DD(exception,frame[4],context,0,frame[3],frame[5],frame,0);
}
#pragma optimize("",on)
