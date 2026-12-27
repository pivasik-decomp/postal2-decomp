/* 67 functions from 0x10153D5A to 0x10154D2A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10154D0C {
    void func_10141E08(int, int);
};

struct C_10154CD4 {
    void func_10141DC2(int, int);
};

struct C_10154C38 {
    void func_10141C44(int, int);
};

struct C_10154C00 {
    void func_10141C13(int, int);
};

struct C_1015444E {
    void func_101541F1(int);
};

struct C_101540C8 {
    int unk0;
    void func_101540C8(void);
};


void C_101540C8::func_101540C8(void) {
    extern int D_101561FC;
    unk0 = (int)&D_101561FC;
}

void func_10154373(void)
{
  extern undefined4 D_1015E05C;
  D_1015E05C = D_1015E05C + 1;
  return;
}

void func_1015444E(void) {
    int func_10141B31(...);
    extern int D_1015E060;
    ((C_1015444E*)&D_1015E060)->func_101541F1((int)func_10141B31);
}

void func_1015445E(void) {
    void func_10154468(void);
    void func_10154469(void);
    func_10154468();
    func_10154469();
}

void func_10154468(void) {
}

void func_10154469(void) {
    extern int func_10154475;
    int func_10142310(...);
    func_10142310((int)&func_10154475);
}

void func_101545B1(void) {
    int func_10154295(...);
    func_10154295();
}

void func_10154719(void) {
    void func_10154723(void);
    void func_10154724(void);
    func_10154723();
    func_10154724();
}

void func_10154723(void) {
}

void func_10154724(void) {
    extern int func_10154730;
    int func_10142310(...);
    func_10142310((int)&func_10154730);
}

void func_1015479C(void) {
    int func_10154503(...);
    func_10154503();
}

void func_10154C00(void) {
    extern int D_1015E310;
    ((C_10154C00*)&D_1015E310)->func_10141C13(0, 61474);
}

void func_10154C12(void) {
    extern int func_10154C1E;
    int func_10142310(...);
    func_10142310((int)&func_10154C1E);
}

void func_10154C38(void) {
    extern int D_1015E278;
    ((C_10154C38*)&D_1015E278)->func_10141C44(0, 61476);
}

void func_10154C4A(void) {
    extern int func_10154C56;
    int func_10142310(...);
    func_10142310((int)&func_10154C56);
}

void func_10154CD4(void) {
    extern int D_1015E3A8;
    ((C_10154CD4*)&D_1015E3A8)->func_10141DC2(0, 61475);
}

void func_10154CE6(void) {
    extern int func_10154CF2;
    int func_10142310(...);
    func_10142310((int)&func_10154CF2);
}

void func_10154D0C(void) {
    extern int D_1015E440;
    ((C_10154D0C*)&D_1015E440)->func_10141E08(0, 61473);
}

void func_10154D1E(void) {
    extern int func_10154D2A;
    int func_10142310(...);
    func_10142310((int)&func_10154D2A);
}

#pragma optimize("s", on)
struct LegacyDtor_101540AD { void func_101540C8(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_101540AD(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_101540AD*>(self)->func_101540C8();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyDtor_101543B9 { void func_101543D4(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_101543B9(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_101543B9*>(self)->func_101543D4();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyDtor_101544E8 { void func_10154503(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_101544E8(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_101544E8*>(self)->func_10154503();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyDtor_10154621 { void func_1015463C(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_10154621(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_10154621*>(self)->func_1015463C();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyDtor_10154781 { void func_1015479C(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_10154781(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_10154781*>(self)->func_1015479C();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__LocalAlloc)(unsigned int,unsigned int);
extern "C" void __cdecl func_1014B420();
extern "C" void* __stdcall func_10153DA5(unsigned int bytes) {
    void* p=_imp__LocalAlloc(0x40,bytes);
    if(!p) func_1014B420();
    return p;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__LocalFree)(void*);
extern "C" void __stdcall func_10153DC3(void* p) { if(p) _imp__LocalFree(p); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern void* D_1015650C[];
void* __fastcall func_101543A2(unsigned char* self) {
    *reinterpret_cast<int*>(self+0xd4)=-1;
    *reinterpret_cast<int*>(self+0x104)=-1;
    *reinterpret_cast<void***>(self)=D_1015650C;
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern unsigned int* D_1015E020;
extern "C" unsigned char* (__stdcall *_imp__TlsGetValue)(unsigned int);
void* __fastcall func_10154268(int* self) {
    int i=*self;
    if(i && D_1015E020) {
        unsigned char* tls=_imp__TlsGetValue(*D_1015E020);
        if(tls && i<*reinterpret_cast<int*>(tls+8)) return (*reinterpret_cast<void***>(tls+0xc))[i];
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8TLSMgr43 { void func_101540CF(void*); };
void __stdcall func_10154343(void* cb) {
    if(D_1015E020) reinterpret_cast<Legacy8TLSMgr43*>(D_1015E020)->func_101540CF(cb);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8TLSMgr59 { void func_10154198(int,int); };
void __stdcall func_10154359(int a,int b) {
    if(D_1015E020) reinterpret_cast<Legacy8TLSMgr59*>(D_1015E020)->func_10154198(a,b);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern int D_1015E210;
extern unsigned char D_1015E078[];
extern "C" void (__stdcall *_imp__LeaveCriticalSection)(void*);
void __stdcall func_10154AF5(int index) {
    if(!D_1015E210) _imp__LeaveCriticalSection(D_1015E078+index*24);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void*);
extern "C" void (__stdcall *_imp__LeaveCriticalSection)(void*);
struct Legacy8TLSItem { unsigned int flags; void* cb; };
void __fastcall func_101540CF(unsigned char* self,void*,void* cb) {
    void* crit=self+0x1c;
    _imp__EnterCriticalSection(crit);
    for(int i=1;i<*reinterpret_cast<int*>(self+0xc);++i) {
        Legacy8TLSItem& entry=(*reinterpret_cast<Legacy8TLSItem**>(self+0x10))[i];
        if(!entry.cb && (entry.flags&1)) entry.cb=cb;
    }
    _imp__LeaveCriticalSection(crit);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L9TLS {void func_10153F82(void*);};
void __fastcall func_10154295(void** self){if(*self && D_1015E020)reinterpret_cast<L9TLS*>(D_1015E020)->func_10153F82(*self);*self=0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" long (__stdcall *_imp__InterlockedDecrement)(long*);
struct L9Com {virtual void a();virtual void b();virtual void __stdcall Release();};
void __fastcall func_101547DE(void** self){if(!_imp__InterlockedDecrement(reinterpret_cast<long*>(self+8))){if(self[7]){L9Com* p=reinterpret_cast<L9Com*>(self[7]);p->Release();self[7]=0;}if(self[2]){L9Com* p=reinterpret_cast<L9Com*>(self[2]);p->Release();self[2]=0;}}}
#pragma optimize("", on)

#pragma optimize("s", on)
void* __fastcall func_10154B16(void*);
extern "C" long (__stdcall *_imp__RegCreateKeyExA)(void*,const char*,unsigned long,char*,unsigned long,unsigned long,void*,void**,unsigned long*);
extern "C" long (__stdcall *_imp__RegCloseKey)(void*);
void* __fastcall func_10154BAA(void* self,void*,const char* key){void* result=0;unsigned long disposition;void* parent=func_10154B16(self);if(!parent)return 0;_imp__RegCreateKeyExA(parent,key,0,0,0,0x2001f,0,&result,&disposition);_imp__RegCloseKey(parent);return result;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void*);
extern "C" void (__stdcall *_imp__LeaveCriticalSection)(void*);
struct V10TLSObj{virtual void destroy(int);};
struct L10TLSNode{void* ignored;L10TLSNode* next;int count;V10TLSObj** slots;};
void __fastcall func_10153F82(void** self,void*,int index){void* crit=self+7;_imp__EnterCriticalSection(crit);for(L10TLSNode* p=(L10TLSNode*)self[5];p;p=p->next)if(index<p->count){if(p->slots[index])p->slots[index]->destroy(1);p->slots[index]=0;}((unsigned int*)self[4])[index*2]&=~1;_imp__LeaveCriticalSection(crit);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" const char* __cdecl func_10143150(const char*);
extern "C" int (__stdcall *_imp__lstrlenA)(const char*);
extern "C" char* (__stdcall *_imp__lstrcpynA)(char*,const char*,int);
int __stdcall func_10154993(const char* path,char* dst,int max){const char* end=path;for(const char* s=path;*s;s=func_10143150(s))if(*s=='\\'||*s=='/'||*s==':')end=func_10143150(s);if(!dst)return _imp__lstrlenA(end)+1;_imp__lstrcpynA(dst,end,max);return 0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" unsigned int (__stdcall *_imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" char* __cdecl func_101430C0(const char*,int);
int __stdcall func_10154993(const char*,char*,int);
extern "C" char* __cdecl func_10142B30(const char*);
int __stdcall func_1014FBAF(unsigned int,char*,int);
extern char D_10156530[],D_10156528[];
extern "C" char* (__stdcall *_imp__lstrcpyA)(char*,const char*);
extern "C" char* (__stdcall *_imp__lstrcatA)(char*,const char*);
void __fastcall func_10154876(void** self){void** state=(void**)func_101547A1();state[2]=self[26];state[3]=self[26];char path[260],name[260],title[256];_imp__GetModuleFileNameA(self[26],path,260);char* ext=func_101430C0(path,'.');*ext=0;func_10154993(path,name,260);if(!self[34])self[34]=func_10142B30(name);if(!self[30]){if(func_1014FBAF(0xe000,title,256))self[30]=func_10142B30(title);else self[30]=func_10142B30((const char*)self[34]);}state[4]=self[30];if(!self[35]){_imp__lstrcpyA(ext,D_10156530);self[35]=func_10142B30(path);*ext=0;}if(!self[36]){_imp__lstrcatA(name,D_10156528);self[36]=func_10142B30(name);}}
#pragma optimize("", on)

#pragma optimize("s", on)
extern unsigned int D_1015E05C;
struct Legacy8TLSMgr7A { void func_10153E19(); };
void func_1015437A() {
    if(D_1015E05C && --D_1015E05C!=0) return;
    if(D_1015E020) {
        reinterpret_cast<Legacy8TLSMgr7A*>(D_1015E020)->func_10153E19();
        D_1015E020=0;
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__TlsFree)(unsigned int);
extern "C" void* (__stdcall *_imp__GlobalHandle)(void*);
extern "C" int (__stdcall *_imp__GlobalUnlock)(void*);
extern "C" void* (__stdcall *_imp__GlobalFree)(void*);
extern "C" void (__stdcall *_imp__DeleteCriticalSection)(void*);
struct L14TlsDelete {void func_10154110(void*,int);};
void __fastcall func_10153E19(void** self){if(self[0]!=(void*)-1)_imp__TlsFree((unsigned int)self[0]);void** p=(void**)self[5];while(p){void** next=(void**)p[1];reinterpret_cast<L14TlsDelete*>(self)->func_10154110(p,0);p=next;}if(self[4]){void* handle=_imp__GlobalHandle(self[4]);_imp__GlobalUnlock(handle);_imp__GlobalFree(handle);}_imp__DeleteCriticalSection(self+7);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern char D_1015E060[],D_1015E064[];
extern "C" void* __cdecl func_10141B31();
extern "C" void* __cdecl D_1015473F();
struct L14TlsC {void** func_101541F1(void* (*)());void* func_101542B3(void* (*)());};
unsigned char* func_101547A1(){void** state=reinterpret_cast<L14TlsC*>(D_1015E060)->func_101541F1(func_10141B31);void* p=state[1];if(!p)p=reinterpret_cast<L14TlsC*>(D_1015E064)->func_101542B3(D_1015473F);return (unsigned char*)p;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V11_54110 {
virtual void destroy(int);
};
struct L16TlsList {int func_10153D5A(void*);};
extern "C" void* (__stdcall *_imp__LocalFree)(void*);
extern "C" int (__stdcall *_imp__TlsSetValue)(unsigned int,void*);
void __fastcall func_10154110(void** self,void*,int* node,int module){int empty=1;int i=1;if(i<node[2])do{if(module&&((int*)self[4])[i*2+1]!=module){if(((V11_54110**)node[3])[i])empty=0;}else{V11_54110* entry=((V11_54110**)node[3])[i];if(entry)entry->destroy(1);((V11_54110**)node[3])[i]=0;}}while(++i<node[2]);if(*(volatile int*)&empty){reinterpret_cast<L16TlsList*>(self+5)->func_10153D5A(node);_imp__LocalFree((void*)node[3]);if(node)reinterpret_cast<V11_54110*>(node)->destroy(1);_imp__TlsSetValue((unsigned int)self[0],0);}}
#pragma optimize("", on)
