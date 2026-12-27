/* 17 functions from 0x1002D790 to 0x1002DBE7, found by Ghidra. */
#include "common.h"
struct C_1002D81B {
    int unk0;
    void func_1002D81B(void);
};


void C_1002D81B::func_1002D81B(void) {
    extern int D_10037424;
    int func_1002D8BC(...);
    unk0 = (int)&D_10037424;
    func_1002D8BC();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_1002D8BC(void* self, void* edx);
extern "C" void __cdecl func_100223D0(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1002D859(void **self, void *, unsigned flags) {
    extern void *D_10037424[];
    void __fastcall func_1002D8BC(void *);
    void func_100223D0(void *);
    *self = D_10037424;
    func_1002D8BC(self);
    if (flags & 1) func_100223D0(self);
    return self;
}
#pragma optimize("",on)
extern int D_1004368C;
extern u16 *D_10040AB0;
extern "C" int func_1002D9FB(int, int);
#pragma optimize("s", on)
int func_1002DA4D(int c) {
    if (D_1004368C == 0) {
        return *(u16 *)((u8 *)D_10040AB0 + c * 2) & 4;
    }
    return func_1002D9FB(c, 0);
}
#pragma optimize("", on)

#ifndef DOT_EXC_W6
#define DOT_EXC_W6
struct DotExceptionW6 {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1002D8BC();
    void func_1002D87E(const char* msg);
    DotExceptionW6* func_1002D826(const DotExceptionW6* other);
    DotExceptionW6* func_1002D7D3(const char* const* msg);
    DotExceptionW6* func_1002D7F8(const DotExceptionW6* other);
};
#endif
#pragma optimize("s",on)
DotExceptionW6* DotExceptionW6::func_1002D826(const DotExceptionW6* other) {
    if(this!=other){
        func_1002D8BC();
        if(other->owned) func_1002D87E(other->message);
        else message=other->message;
    }
    return this;
}

#pragma optimize("",on)

#ifndef DOT_EXC_W6
#define DOT_EXC_W6
struct DotExceptionW6 {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1002D8BC();
    void func_1002D87E(const char* msg);
    DotExceptionW6* func_1002D826(const DotExceptionW6* other);
    DotExceptionW6* func_1002D7D3(const char* const* msg);
    DotExceptionW6* func_1002D7F8(const DotExceptionW6* other);
};
#endif
#pragma optimize("s",on)
int func_1002D970(const char*);
char* func_1002CB19(unsigned int);
extern "C" int __cdecl func_1002D91B(char*,unsigned int,const char*);
void DotExceptionW6::func_1002D87E(const char* msg) {
    if(msg){unsigned int n=func_1002D970(msg)+1; char* dest=func_1002CB19(n); message=dest;
        if(dest){func_1002D91B(dest,n,msg); owned=1;}}
}

#pragma optimize("",on)

#ifndef DOT_EXC_W6
#define DOT_EXC_W6
struct DotExceptionW6 {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1002D8BC();
    void func_1002D87E(const char* msg);
    DotExceptionW6* func_1002D826(const DotExceptionW6* other);
    DotExceptionW6* func_1002D7D3(const char* const* msg);
    DotExceptionW6* func_1002D7F8(const DotExceptionW6* other);
};
#endif
#pragma optimize("s",on)
extern int D_10037424;
extern "C" int __cdecl func_1002D7C4(int x) { return (x ? -1 : 0) & 1; }

DotExceptionW6* DotExceptionW6::func_1002D7D3(const char* const* msg) {
    message=0;vptr=&D_10037424;owned=0;func_1002D87E(*msg);
    return this;
}

#pragma optimize("",on)

#ifndef DOT_EXC_W6
#define DOT_EXC_W6
struct DotExceptionW6 {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1002D8BC();
    void func_1002D87E(const char* msg);
    DotExceptionW6* func_1002D826(const DotExceptionW6* other);
    DotExceptionW6* func_1002D7D3(const char* const* msg);
    DotExceptionW6* func_1002D7F8(const DotExceptionW6* other);
};
#endif
#pragma optimize("s",on)
extern int D_10037424;
DotExceptionW6* DotExceptionW6::func_1002D7F8(const DotExceptionW6* other) {
    message=0;vptr=&D_10037424;owned=0;func_1002D826(other);
    return this;
}

#pragma optimize("",on)


struct DotLocale_func_1002DA78 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_1002DA78* func_10029C5D(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
extern "C" unsigned int func_1002FD55(unsigned int,int,DotLocale_func_1002DA78*);
extern "C" int func_1002FE58(unsigned int,DotLocale_func_1002DA78*);
extern "C" int* func_1002C177();
extern "C" int func_1002F2C8(DotLocale_func_1002DA78*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) unsigned int func_1002DA78(unsigned int c,int* locale) {
 DotLocale_func_1002DA78 ctx;ctx.func_10029C5D(locale);
 if(c<256) {
   unsigned int flag;
   if(*reinterpret_cast<int*>(ctx.info+0x74)>1)flag=func_1002FD55(c,1,&ctx);
   else flag=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&1;
   if(flag){unsigned int result=(*reinterpret_cast<unsigned char**>(ctx.info+0x94))[c];ctx.Close();return result;}
   ctx.Close();return c;
 }
 unsigned char input[3],output[3];int count;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1 && func_1002FE58((unsigned char)((int)c>>8),&ctx)) {
   input[0]=(unsigned char)((int)c>>8);input[1]=(unsigned char)c;input[2]=0;count=2;
 } else {
   *func_1002C177()=42;input[0]=(unsigned char)c;input[1]=0;count=1;
 }
 int r=func_1002F2C8(&ctx,*reinterpret_cast<int*>(ctx.info+0xa8),0x100,input,count,output,3,*reinterpret_cast<int*>(ctx.info+4),1);
 if(!r){ctx.Close();return c;}
 if(r==1){unsigned int result=output[0];ctx.Close();return result;}
 unsigned int result=((unsigned int)output[0]<<8)|output[1];ctx.Close();return result;
}
#pragma optimize("",on)

extern "C" void func_1002B416(void*);
#pragma optimize("s",on)
extern "C" void __fastcall func_1002D8BC(void* obj,void*) {
 unsigned char* self=static_cast<unsigned char*>(obj);
 if(self[8]) func_1002B416(*reinterpret_cast<void**>(self+4));
 *reinterpret_cast<void**>(self+4)=0;
 self[8]=0;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_1002D9FB(int c,int locale) {
 DotLocale_func_1002DA78 ctx;
 ctx.func_10029C5D(reinterpret_cast<int*>(locale));
 unsigned result;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1) result=func_1002FD55(c,4,&ctx);
 else result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&4;
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
 return result;
}
#pragma optimize("",on)

extern "C" int D_1004368C;
extern "C" int __cdecl func_1002DA78(int c, void *locale);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002DBBB(int c) {
    if (D_1004368C == 0) {
        return (c >= 'A' && c <= 'Z') ? (c + 0x20) : c;
    }
    return func_1002DA78(c, 0);
}
#pragma optimize("", on)

extern "C" int * __cdecl func_1002C177(void);
extern "C" void __cdecl func_1002BD6F(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002D91B(char *dst, unsigned int sizeInBytes, const char *src) {
    if (!dst || !sizeInBytes) {
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    char *p = dst;
    unsigned int available = sizeInBytes;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_1002C177() = 0x22;
        func_1002BD6F();
        return 0x22;
    }
    return 0;
}
#pragma optimize("", on)
