/* 17 functions from 0x10378630 to 0x10378A87, found by Ghidra. */
#include "common.h"
struct C_103786BB {
    int unk0;
    void func_103786BB(void);
};


void C_103786BB::func_103786BB(void) {
    extern int D_10380AC4;
    int func_1037875C(...);
    unk0 = (int)&D_10380AC4;
    func_1037875C();
}

#pragma optimize("s", on)
extern "C" int D_1038A448;
extern u16 *D_10387A60;
extern "C" int func_1037889B(int, int);
#pragma optimize("s", on)
int func_103788ED(int c) {
    if (D_1038A448 == 0) {
        return *(u16 *)((u8 *)D_10387A60 + c * 2) & 4;
    }
    return func_1037889B(c, 0);
}

#ifndef DOT_EXC_W18_SHELL
#define DOT_EXC_W18_SHELL
struct DotExceptionW18Shell {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1037875C();
    void func_1037871E(const char* msg);
    DotExceptionW18Shell* func_103786C6(const DotExceptionW18Shell* other);
    DotExceptionW18Shell* func_10378673(const char* const* msg);
    DotExceptionW18Shell* func_10378698(const DotExceptionW18Shell* other);
};
#endif
extern int D_10380AC4;
#pragma optimize("s",on)
DotExceptionW18Shell* DotExceptionW18Shell::func_10378673(const char* const* msg) {
    message=0;vptr=&D_10380AC4;owned=0;func_1037871E(*msg);
    return this;
}
#pragma optimize("",on)

#ifndef DOT_EXC_W18_SHELL
#define DOT_EXC_W18_SHELL
struct DotExceptionW18Shell {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1037875C();
    void func_1037871E(const char* msg);
    DotExceptionW18Shell* func_103786C6(const DotExceptionW18Shell* other);
    DotExceptionW18Shell* func_10378673(const char* const* msg);
    DotExceptionW18Shell* func_10378698(const DotExceptionW18Shell* other);
};
#endif
extern int D_10380AC4;
#pragma optimize("s",on)
DotExceptionW18Shell* DotExceptionW18Shell::func_10378698(const DotExceptionW18Shell* other) {
    message=0;vptr=&D_10380AC4;owned=0;func_103786C6(other);
    return this;
}
#pragma optimize("",on)

#ifndef DOT_EXC_W18_SHELL
#define DOT_EXC_W18_SHELL
struct DotExceptionW18Shell {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1037875C();
    void func_1037871E(const char* msg);
    DotExceptionW18Shell* func_103786C6(const DotExceptionW18Shell* other);
    DotExceptionW18Shell* func_10378673(const char* const* msg);
    DotExceptionW18Shell* func_10378698(const DotExceptionW18Shell* other);
};
#endif
#pragma optimize("s",on)
DotExceptionW18Shell* DotExceptionW18Shell::func_103786C6(const DotExceptionW18Shell* other) {
    if(this!=other){
        func_1037875C();
        if(other->owned) func_1037871E(other->message);
        else message=other->message;
    }
    return this;
}
#pragma optimize("",on)

#ifndef DOT_EXC_W18_SHELL
#define DOT_EXC_W18_SHELL
struct DotExceptionW18Shell {
    void* vptr;
    const char* message;
    unsigned char owned;
    void func_1037875C();
    void func_1037871E(const char* msg);
    DotExceptionW18Shell* func_103786C6(const DotExceptionW18Shell* other);
    DotExceptionW18Shell* func_10378673(const char* const* msg);
    DotExceptionW18Shell* func_10378698(const DotExceptionW18Shell* other);
};
#endif
int func_10378810(const char*);
char* func_103779C6(unsigned int);
extern "C" int func_103787BB(char*,unsigned int,const char*);
#pragma optimize("s",on)
void DotExceptionW18Shell::func_1037871E(const char* msg) {
    if(msg){unsigned int n=func_10378810(msg)+1; char* dest=func_103779C6(n); message=dest;
        if(dest){func_103787BB(dest,n,msg); owned=1;}}
}
#pragma optimize("",on)

extern "C" void func_10376275(void*);
#pragma optimize("s",on)
extern "C" void __fastcall func_1037875C(void* obj,void*) {
 unsigned char* self=static_cast<unsigned char*>(obj);
 if(self[8]) func_10376275(*reinterpret_cast<void**>(self+4));
 *reinterpret_cast<void**>(self+4)=0;
 self[8]=0;
}
#pragma optimize("",on)

#ifndef DOT_LOCALE_W18_SHELL
#define DOT_LOCALE_W18_SHELL
struct DotLocale_func_10378918 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_10378918* func_10374F5D(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
extern "C" unsigned int func_1037AAE5(unsigned int,int,DotLocale_func_10378918*);
extern "C" int func_1037ABE8(unsigned int,DotLocale_func_10378918*);
extern "C" int* func_10377017();
extern "C" int func_1037A058(DotLocale_func_10378918*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
#endif
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" __declspec(safebuffers) int func_1037889B(int c,int locale) {
 DotLocale_func_10378918 ctx;
 ctx.func_10374F5D(reinterpret_cast<int*>(locale));
 unsigned result;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1) result=func_1037AAE5(c,4,&ctx);
 else result=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&4;
 if(ctx.changed)*reinterpret_cast<unsigned*>(ctx.thread+0x70)&=~2u;
 return result;
}
#pragma optimize("",on)

#ifndef DOT_LOCALE_W18_SHELL
#define DOT_LOCALE_W18_SHELL
struct DotLocale_func_10378918 {
 unsigned char* info;int mbinfo;unsigned char* thread;unsigned char changed;unsigned char pad[3];
 DotLocale_func_10378918* func_10374F5D(int*);
 __forceinline void Close(){if(changed)*reinterpret_cast<unsigned int*>(thread+0x70)&=~2u;}
};
extern "C" unsigned int func_1037AAE5(unsigned int,int,DotLocale_func_10378918*);
extern "C" int func_1037ABE8(unsigned int,DotLocale_func_10378918*);
extern "C" int* func_10377017();
extern "C" int func_1037A058(DotLocale_func_10378918*,int,unsigned int,const unsigned char*,int,unsigned char*,int,int,int);
#endif
#pragma optimize("s",on)
#pragma optimize("y",off)
__declspec(safebuffers) unsigned int func_10378918(unsigned int c,int* locale) {
 DotLocale_func_10378918 ctx;ctx.func_10374F5D(locale);
 if(c<256) {
   unsigned int flag;
   if(*reinterpret_cast<int*>(ctx.info+0x74)>1)flag=func_1037AAE5(c,1,&ctx);
   else flag=(*reinterpret_cast<unsigned short**>(ctx.info+0x90))[c]&1;
   if(flag){unsigned int result=(*reinterpret_cast<unsigned char**>(ctx.info+0x94))[c];ctx.Close();return result;}
   ctx.Close();return c;
 }
 unsigned char input[3],output[3];int count;
 if(*reinterpret_cast<int*>(ctx.info+0x74)>1 && func_1037ABE8((unsigned char)((int)c>>8),&ctx)) {
   input[0]=(unsigned char)((int)c>>8);input[1]=(unsigned char)c;input[2]=0;count=2;
 } else {
   *func_10377017()=42;input[0]=(unsigned char)c;input[1]=0;count=1;
 }
 int r=func_1037A058(&ctx,*reinterpret_cast<int*>(ctx.info+0xa8),0x100,input,count,output,3,*reinterpret_cast<int*>(ctx.info+4),1);
 if(!r){ctx.Close();return c;}
 if(r==1){unsigned int result=output[0];ctx.Close();return result;}
 unsigned int result=((unsigned int)output[0]<<8)|output[1];ctx.Close();return result;
}
#pragma optimize("",on)

extern "C" void __fastcall func_1037875C(void*,void*);
extern "C" void __cdecl func_10371700(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_103786F9(void **self, void *, unsigned flags) {
    extern int D_10380AC4;
    void __fastcall func_1037875C(void *);
    void func_10371700(void *);
    *self = &D_10380AC4;
    func_1037875C(self);
    if (flags & 1) func_10371700(self);
    return self;
}
#pragma optimize("",on)


/* batch2_stream1: 100.0% ordinary match (tolower) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int D_1038A448;
extern "C" int __cdecl func_10378918(int c, void *loc);
extern "C" int __cdecl func_10378A5B(int c) {
    if (D_1038A448 == 0) {
        return (c >= 'A' && c <= 'Z') ? (c - 'A' + 'a') : c;
    }
    return func_10378918(c, 0);
}
#pragma optimize("", on)

/* batch2_stream1: 100.0% ordinary match (strcpy_s) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10376C0F(void);
extern "C" int * __cdecl func_10377017(void);
extern "C" int __cdecl func_103787BB(char *dst, unsigned int sizeInBytes, const char *src) {
    char *p;
    unsigned int available;
    if (!dst || sizeInBytes == 0) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    if (!src) {
        *dst = 0;
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    p = dst;
    available = sizeInBytes;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10377017() = 34;
        func_10376C0F();
        return 34;
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10378664(int x) { return (x ? -1 : 0) & 1; }
#pragma optimize("", on)
