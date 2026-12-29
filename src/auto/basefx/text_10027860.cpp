/* 143 functions from 0x10027460 to 0x10027E53, found by Ghidra. */
#include "common.h"
struct C_10027D91 {
    int unk0;
    void func_10027D91(void);
};

#pragma optimize("s", on)

void func_10027860(void) {
    int func_10028687(...);
    func_10028687();
}

extern "C" int func_10027822(int);
extern "C" int func_1002791E(int x) {

    return (func_10027822(x) != 0) - 1;
}

extern "C" u8 *func_10028B6C(void);
u32 *func_10027CB8(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_10028B6C() + 0x98);
    *(u32 **)(func_10028B6C() + 0x98) = param_1;
    return param_1;
}

extern "C" int func_10027D32(int param_1) {
    int *p = *(int **)(func_10028B6C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

void C_10027D91::func_10027D91(void) {
    extern int D_10036184;
    int func_10029BEC(...);
    unk0 = (int)&D_10036184;
    func_10029BEC(this);
}

extern "C" void __fastcall func_10027D91(void* self, void* edx);
extern "C" void __cdecl func_100223D0(void* self);
void* __fastcall func_10027DBD(void* self, void* edx, unsigned int flags) {
  func_10027D91(self, edx);
  if (flags & 1) {
    func_100223D0(self);
  }
  return self;
}

int func_10029B60(const char*,const char*);
int __fastcall func_10027D9F(const char* self,void*,const char* other) {
    return !func_10029B60(other+9,self+9);
}

extern "C" unsigned char* func_10028B6C();
void func_1002814A();
struct DotThreadChainW7_func_10027CE2 { void* value; DotThreadChainW7_func_10027CE2* next; };
void func_10027CE2(DotThreadChainW7_func_10027CE2* node) {
    typedef DotThreadChainW7_func_10027CE2 Entry;
    if(node==*reinterpret_cast<Entry**>(func_10028B6C()+0x98)) {
        *reinterpret_cast<Entry**>(func_10028B6C()+0x98)=node->next;
        return;
    }
    Entry* p=*reinterpret_cast<Entry**>(func_10028B6C()+0x98);
    while(p->next) {
        if(node==p->next) { p->next=node->next; return; }
        p=p->next;
    }
    func_1002814A();
}

extern "C" void func_10029CE5();
extern "C" void func_1002A5D1();
extern "C" void func_1002A662();
extern "C" void func_1002A6BC();
extern "C" void func_1002A741();
extern "C" void func_10029D06();
extern "C" void func_1002A67A();
extern "C" void func_1002A5E2();
extern "C" void func_1002A6CD();
extern "C" void* D_10040084;
extern "C" void* D_10040080;
extern "C" void* D_10040088;
extern "C" void* D_1004008C;
extern "C" void* D_10040090;
extern "C" void* D_10040094;
extern "C" void* D_10040098;
extern "C" void* D_1004009C;
extern "C" void* D_100400A0;
extern "C" void* D_100400A4;
#pragma optimize("y",on)
extern "C" void func_10027DF3() {
 D_10040084=reinterpret_cast<void*>(func_1002A5D1);
 D_10040080=reinterpret_cast<void*>(func_10029CE5);
 D_10040088=reinterpret_cast<void*>(func_1002A662);
 D_1004008C=reinterpret_cast<void*>(func_1002A6BC);
 D_10040090=reinterpret_cast<void*>(func_1002A741);
 D_10040094=reinterpret_cast<void*>(func_10029CE5);
 D_10040098=reinterpret_cast<void*>(func_10029D06);
 D_1004009C=reinterpret_cast<void*>(func_1002A67A);
 D_100400A0=reinterpret_cast<void*>(func_1002A5E2);
 D_100400A4=reinterpret_cast<void*>(func_1002A6CD);
}
#pragma optimize("y",off)

extern "C" void func_1002A783();
#pragma optimize("y",off)
extern "C" void func_10027DDC(int mode) {
 func_10027DF3();
 if(mode) func_1002A783();
 __asm fnclex
}

#include <intrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct DotExceptionRecordW24func_10027942 {unsigned code,flags,ignored0,ignored1,count,magic,object,info;};
extern const DotExceptionRecordW24func_10027942 D_10036160;
extern "C" void (__stdcall* _imp__RaiseException)(unsigned int,unsigned int,unsigned int,const unsigned*);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) void __stdcall func_10027942(void** volatile argument,unsigned char* info) {
 DotExceptionRecordW24func_10027942 rec=D_10036160;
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

struct DotTryBlockW24func_10027BB3 {int a,low,high,x,y;};
struct DotFuncInfoW24func_10027BB3 {unsigned pad[3];unsigned count;DotTryBlockW24func_10027BB3* table;};
void func_1002814A();
#pragma optimize("s",on)
#pragma optimize("y",off)
DotTryBlockW24func_10027BB3* func_10027BB3(DotFuncInfoW24func_10027BB3* info,int depth,int state,unsigned* low,unsigned* high) {
 DotTryBlockW24func_10027BB3* blocks=info->table;
 unsigned index=info->count;
 unsigned older=index,upper=index;
 while(depth>=0) {
  if(index==~0u)func_1002814A();
  --index;
  if((blocks[index].low<state && state<=blocks[index].high)||index==~0u) {
   upper=older;--depth;older=index;
  }
 }
 ++index;*low=index;*high=upper;
 if(upper>info->count||index>upper)func_1002814A();
 return blocks+index;
}
#pragma optimize("",on)

extern "C" void __fastcall func_10027933(unsigned int);
extern "C" int func_10029A0D(int,int,int,int,int,int,int*,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_100279A5(int exception,int* frame,int context) {
 __asm cld
 func_10027933(frame[2]^(unsigned int)frame);
 return func_10029A0D(exception,frame[4],context,0,frame[3],frame[5],frame,0);
}
#pragma optimize("",on)
