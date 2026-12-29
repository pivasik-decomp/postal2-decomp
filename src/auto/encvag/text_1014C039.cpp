/* 65 functions from 0x1014C039 to 0x1014D026, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_1014C61A {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    C_1014C61A* func_1014C61A(void);
};

extern "C" void __stdcall func_1014D272(int, int, int, int);

struct S_1014CEF2_obj {
    virtual void f0() = 0; virtual void f1() = 0; virtual void f2() = 0; virtual void f3() = 0;
    virtual void f4() = 0; virtual void f5() = 0; virtual void f6() = 0; virtual void f7() = 0;
    virtual void f8() = 0; virtual void f9() = 0; virtual void f10() = 0; virtual void f11() = 0;
    virtual void f12() = 0; virtual void f13() = 0; virtual void f14() = 0; virtual void f15() = 0;
    virtual void f16() = 0; virtual void f17() = 0; virtual void f18() = 0; virtual void f19() = 0;
    virtual void f20() = 0; virtual void f21() = 0; virtual void f22() = 0; virtual void f23() = 0;
    virtual void f24() = 0; virtual void f25() = 0; virtual void f26() = 0; virtual void f27() = 0;
    virtual void f28() = 0; virtual void f29() = 0; virtual void f30() = 0; virtual void f31() = 0;
    virtual void f32() = 0;
    virtual void f33(int a0, int a1, int a2) = 0;
};

struct C_1014CEF2 {
    u8 pad0[0x1C];
    int unk1C;
    u8 pad20[0x18];
    S_1014CEF2_obj *unk38;
    void func_1014CEF2(int a0, int a1, int a2);
};

struct C_1014CE0D {
    int unk0;
    int unk4;
    C_1014CE0D* func_1014CE0D(int a0);
};


#pragma optimize("s", on)
extern "C" void __fastcall func_1014C2DF(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014C2C3(void* self, void* edx, unsigned int flags) {
  func_1014C2DF(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

undefined4 func_1014C60E(void)
{
  int func_1015444E(...);
  int iVar1;
  
  iVar1 = func_1015444E();
  return *(undefined4 *)(iVar1 + 0xc4);
}

C_1014C61A* C_1014C61A::func_1014C61A(void) {
    extern int D_101564EC;
    unk0 = (int)&D_101564EC;
    unk20 = 0;
    unk8 = 0;
    unk4 = 0;
    unk24 = 0;
    unk10 = 0;
    unkC = 0;
    unk14 = 0;
    unk1C = 0;
    unk18 = 0;
    return this;
}

int func_1014C841(void) {
    int func_1014B420(...);
    func_1014B420();
    return 0;
}

void func_1014C8A4(void)
{
  int func_101547C7(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}

int func_1014CB33(void) {
    extern int D_1015A444;
    return (int)&D_1015A444;
}

int func_1014CD96(void) {
    extern int D_10156558;
    return (int)&D_10156558;
}

C_1014CE0D* C_1014CE0D::func_1014CE0D(int a0) {
    extern int D_1015691C;
    unk0 = (int)&D_1015691C;
    unk4 = a0;
    return this;
}

void C_1014CEF2::func_1014CEF2(int a0, int a1, int a2) {
    if (unk38 == NULL) {
        func_1014D272(unk1C, a0, a1, a2);
    } else {
        unk38->f33(a0, a1, a2);
    }
}

#pragma optimize("s", on)
struct Legacy7V_1014CEBE {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual long call();
};
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*,int);
long __fastcall func_1014CEBE(unsigned char* self) {
    Legacy7V_1014CEBE* proxy=*reinterpret_cast<Legacy7V_1014CEBE**>(self+0x38);
    if(!proxy) return _imp__GetWindowLongA(*reinterpret_cast<void**>(self+0x1c),-16);
    return proxy->call();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014CED8 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual long call();
};
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*,int);
long __fastcall func_1014CED8(unsigned char* self) {
    Legacy7V_1014CED8* proxy=*reinterpret_cast<Legacy7V_1014CED8**>(self+0x38);
    if(!proxy) return _imp__GetWindowLongA(*reinterpret_cast<void**>(self+0x1c),-20);
    return proxy->call();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014CF26 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual int call(const char*);
};
extern "C" int (__stdcall *_imp__SetWindowTextA)(void*,const char*);
int __fastcall func_1014CF26(unsigned char* self,void*,const char* a) {
    Legacy7V_1014CF26* proxy=*reinterpret_cast<Legacy7V_1014CF26**>(self+0x38);
    if(!proxy) return _imp__SetWindowTextA(*reinterpret_cast<void**>(self+0x1c),a);
    return proxy->call(a);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014CF9C {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual void unused34();
    virtual void unused35();
    virtual void unused36();
    virtual void unused37();
    virtual void unused38();
    virtual void unused39();
    virtual void unused40();
    virtual void unused41();
    virtual int call(int);
};
extern "C" int (__stdcall *_imp__ShowWindow)(void*,int);
int __fastcall func_1014CF9C(unsigned char* self,void*,int a) {
    Legacy7V_1014CF9C* proxy=*reinterpret_cast<Legacy7V_1014CF9C**>(self+0x38);
    if(!proxy) return _imp__ShowWindow(*reinterpret_cast<void**>(self+0x1c),a);
    return proxy->call(a);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014CFDE {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual void unused34();
    virtual void unused35();
    virtual void unused36();
    virtual void unused37();
    virtual void unused38();
    virtual void unused39();
    virtual void unused40();
    virtual void unused41();
    virtual void unused42();
    virtual void unused43();
    virtual int call(int);
};
extern "C" int (__stdcall *_imp__EnableWindow)(void*,int);
int __fastcall func_1014CFDE(unsigned char* self,void*,int a) {
    Legacy7V_1014CFDE* proxy=*reinterpret_cast<Legacy7V_1014CFDE**>(self+0x38);
    if(!proxy) return _imp__EnableWindow(*reinterpret_cast<void**>(self+0x1c),a);
    return proxy->call(a);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014CFC3 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual void unused34();
    virtual void unused35();
    virtual void unused36();
    virtual void unused37();
    virtual void unused38();
    virtual void unused39();
    virtual void unused40();
    virtual void unused41();
    virtual void unused42();
    virtual int call();
};
extern "C" int (__stdcall *_imp__IsWindowEnabled)(void*);
int __fastcall func_1014CFC3(unsigned char* self) {
    Legacy7V_1014CFC3* proxy=*reinterpret_cast<Legacy7V_1014CFC3**>(self+0x38);
    if(!proxy) return _imp__IsWindowEnabled(*reinterpret_cast<void**>(self+0x1c));
    return proxy->call();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7V_1014D005 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual void unused34();
    virtual void unused35();
    virtual void unused36();
    virtual void unused37();
    virtual void unused38();
    virtual void unused39();
    virtual void unused40();
    virtual void unused41();
    virtual void unused42();
    virtual void unused43();
    virtual void unused44();
    virtual void* call();
};
extern "C" void* (__stdcall *_imp__SetFocus)(void*);
extern "C" void* __stdcall func_1014D4F8(void*);
void* __fastcall func_1014D005(unsigned char* self) {
    Legacy7V_1014D005* proxy=*reinterpret_cast<Legacy7V_1014D005**>(self+0x38);
    if(!proxy) return func_1014D4F8(_imp__SetFocus(*reinterpret_cast<void**>(self+0x1c)));
    return proxy->call();
}
#pragma optimize("", on)

#pragma optimize("s", on)
char** __fastcall func_1014CB39(char** self) {
    *self=*reinterpret_cast<char**>(func_1014CB33());
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern const char D_1015E068[];
struct Legacy7StringEmpty { void func_1014CB83(); char** func_1014CCA3(const char*); };
void __fastcall func_1014CBD8(char** self) {
    if(*reinterpret_cast<int*>(*self-8)==0)return;
    Legacy7StringEmpty* s=reinterpret_cast<Legacy7StringEmpty*>(self);
    if(*reinterpret_cast<int*>(*self-12)>=0) s->func_1014CB83();
    else s->func_1014CCA3(D_1015E068);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7StringCow { void func_1014CB83(); void func_1014CB49(int); };
extern "C" void* __cdecl func_10143170(void*,const void*,unsigned int);
void __fastcall func_1014CBF6(char** self) {
    char* old=*self;
    if(*reinterpret_cast<int*>(old-12)>1) {
        Legacy7StringCow* s=reinterpret_cast<Legacy7StringCow*>(self);
        s->func_1014CB83();
        s->func_1014CB49(*reinterpret_cast<int*>(old-8));
        func_10143170(*self,old,*reinterpret_cast<int*>(old-8)+1);
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7StringCopy { void func_1014CC24(int); };
extern "C" void* __cdecl func_10143170(void*,const void*,unsigned int);
void __fastcall func_1014CC76(char** self,void*,int length,const char* src) {
    reinterpret_cast<Legacy7StringCopy*>(self)->func_1014CC24(length);
    func_10143170(*self,src,length);
    *reinterpret_cast<int*>(*self-8)=length;
    (*self)[length]=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7StringLength { void func_1014CBF6(); };
extern "C" int (__stdcall *_imp__lstrlenA)(const char*);
void __fastcall func_1014CD19(char** self,void*,int len) {
    reinterpret_cast<Legacy7StringLength*>(self)->func_1014CBF6();
    if(len==-1) len=_imp__lstrlenA(*self);
    *reinterpret_cast<int*>(*self-8)=len;
    (*self)[len]=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7StringBuffer { void func_1014CCCA(int); };
char* __fastcall func_1014CD41(char** self,void*,int len) {
    reinterpret_cast<Legacy7StringBuffer*>(self)->func_1014CCCA(len);
    *reinterpret_cast<int*>(*self-8)=len;
    (*self)[len]=0;
    return *self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
int __fastcall func_1014CDF4(unsigned char* self,void*,void* desired) {
    while(self) {
        if(self==desired)return 1;
        self=*reinterpret_cast<unsigned char**>(self+0x10);
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern void* D_1015648C[];
void* __fastcall func_1014C2A3(void** self) {
    self[0]=D_1015648C;
    self[1]=(void*)1; self[2]=0; self[3]=0; self[4]=0;
    self[5]=(void*)1; self[6]=0;
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7StringAssign { void func_1014CC76(int,const char*); };
extern "C" int (__stdcall *_imp__lstrlenA)(const char*);
char** __fastcall func_1014CCA3(char** self,void*,const char* src) {
    int length;
    if(src==0) length=0;
    else length=_imp__lstrlenA(src);
    reinterpret_cast<Legacy7StringAssign*>(self)->func_1014CC76(length,src);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern long* D_1015A440;
extern "C" long (__stdcall *_imp__InterlockedDecrement)(long*);
void __stdcall func_1014CBB5(long* header) {
    if(header!=D_1015A440 && _imp__InterlockedDecrement(header)<=0) func_1014C899(header);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__ValidateRect)(void*,const void*);
struct Legacy8Msg39 { void* hwnd; unsigned int msg; };
int __stdcall func_1014C039(unsigned int,Legacy8Msg39* msg) {
    if(msg->msg==1) return -1;
    if(msg->msg==0xf) _imp__ValidateRect(msg->hwnd,0);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_1014C263 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual int pretranslate(void*);
};
extern "C" int (__stdcall *_imp__GetMessageA)(void*,void*,unsigned int,unsigned int);
extern "C" int (__stdcall *_imp__TranslateMessage)(const void*);
extern "C" long (__stdcall *_imp__DispatchMessageA)(const void*);
int __fastcall func_1014C263(unsigned char* self) {
    void* msg=self+0x30;
    if(!_imp__GetMessageA(msg,0,0,0)) return 0;
    if(*reinterpret_cast<unsigned int*>(self+0x34)!=0x36a && !reinterpret_cast<Legacy8V_1014C263*>(self)->pretranslate(msg)) {
        _imp__TranslateMessage(msg); _imp__DispatchMessageA(msg);
    }
    return 1;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_1014CEA7 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual int call(int,int,int);
};
int __fastcall func_1014CEA7(unsigned char* self,void*,int a,int b,int c) {
    return (*reinterpret_cast<Legacy8V_1014CEA7**>(self+0x34))->call(a,b,c);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __cdecl func_10142CE0(void*);
extern "C" int __cdecl func_1014C899(void* p) {return func_10142CE0(p);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__MultiByteToWideChar)(unsigned int,unsigned long,const char*,int,unsigned short*,int);
int __cdecl func_1014CD61(unsigned short* out,const char* in,int count) {if(!count && out)return 0;int n=_imp__MultiByteToWideChar(0,0,in,-1,out,count);if(n>0)out[n-1]=0;return n;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_10142E60(unsigned int);
extern "C" unsigned char* __cdecl func_101547C7();
typedef int (__cdecl *L9NewHandler)(unsigned int);
extern L9NewHandler D_101564FC;
extern "C" void* __cdecl func_1014C85D(unsigned int n){L9NewHandler h=D_101564FC;void* p;do{p=func_10142E60(n);if(p)break;if(h==D_101564FC)h=*reinterpret_cast<L9NewHandler*>(func_101547C7()+40);}while(h && h(n));return p;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_CE52 {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual int getText(char*,int,int*);
};
int __stdcall func_10151514(int,int,int);
int __stdcall func_10151535(int,int,int);
int __fastcall func_1014CE52(V10_CE52* self,void*,int kind,int code){char buf[512];int length;if(self->getText(buf,512,&length))return func_10151514((int)buf,kind,length);if(!code)code=0xf020;return func_10151535(code,kind,length);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__GetActiveWindow)();
extern "C" void* __stdcall func_1014D4F8(void*);
void* __fastcall func_1014C248(unsigned char* self) {
    void* h=*reinterpret_cast<void**>(self+0x20);
    if(!h) { h=*reinterpret_cast<void**>(self+0x1c); if(!h) h=func_1014D4F8(_imp__GetActiveWindow()); }
    return h;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_C732 {
virtual void unused0();
virtual void set(int);
};
extern "C" void* D_1015FE30;
extern "C" void __cdecl func_10153C61();
extern "C" int (__stdcall *_imp__SetMenuItemBitmaps)(void*,unsigned int,unsigned int,void*,void*);
void __fastcall func_1014C732(unsigned int* self,void*,int val){reinterpret_cast<V10_C732*>(self)->set(val!=0);if(self[3] && !self[4]){if(!D_1015FE30)func_10153C61();void* check=D_1015FE30;if(check)_imp__SetMenuItemBitmaps(reinterpret_cast<void*>(reinterpret_cast<unsigned int*>(self[3])[1]),self[2],0x400,0,check);}}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V11_CAD2 {
virtual void unused0();
virtual void destroy(int);
};
struct L14MapIter {void func_1014B7FF(int*,int*,void**);};
void __fastcall func_1014B647(void*);
void __fastcall func_1014CAD2(int* self){int pos=self[10]?-1:0;while(pos){int key;void* volatile value;reinterpret_cast<L14MapIter*>(self+7)->func_1014B7FF(&pos,&key,(void**)&value);int* p=(int*)((char*)value+self[15]);p[0]=0;if(self[16]==2)p[1]=0;void* toDelete=value;if(toDelete)reinterpret_cast<V11_CAD2*>(toDelete)->destroy(1);}func_1014B647(self+7);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_C05E {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual void unused7();
virtual void unused8();
virtual void unused9();
virtual void unused10();
virtual void unused11();
virtual void unused12();
virtual void unused13();
virtual void unused14();
virtual void unused15();
virtual void unused16();
virtual void unused17();
virtual void unused18();
virtual void unused19();
virtual void unused20();
virtual void unused21();
virtual void unused22();
virtual void unused23();
virtual void unused24();
virtual void unused25();
virtual void unused26();
virtual void unused27();
virtual void unused28();
virtual void unused29();
virtual int hook(int,int);
};
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" void* __cdecl func_1014BC00();
extern "C" void* __cdecl func_10141B31();
struct L18TLS{void** func_101541F1(void* (*)());};
extern L18TLS D_1015E060;
extern "C" int (__stdcall *_imp__CallNextHookEx)(void*,int,unsigned int,int);
int __stdcall func_1014C05E(int code,unsigned int w,int l){if(!func_101547A1()[0x14]&&(code>=0||code==0x8001)){V10_C05E* wnd=(V10_C05E*)func_1014BC00();if(wnd)return wnd->hook(code,l);}void** tls=D_1015E060.func_101541F1(func_10141B31);return _imp__CallNextHookEx(tls[12],code,w,l);}
#pragma optimize("", on)



extern "C" unsigned char* __cdecl func_101547C7();
#pragma optimize("sy", on)
extern "C" void* __stdcall func_1014C849(void* val) {
    unsigned char* p = func_101547C7();
    void* prev = *(void**)(p + 0x28);
    *(void**)(p + 0x28) = val;
    return prev;
}
#pragma optimize("", on)

#pragma optimize("sy", on)
struct C_1014CC24 {
    char* m_pchData;
    void func_1014CB83();
    void func_1014CB49(int n);
    void func_1014CC24(int n);
};
void C_1014CC24::func_1014CC24(int n) {
    long* hdr = (long*)m_pchData;
    if (hdr[-3] > 1 || n > hdr[-1]) {
        func_1014CB83();
        func_1014CB49(n);
    }
}
#pragma optimize("", on)


#pragma optimize("sy", on)
struct B4_CWnd_V98 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void v98(int n);
};
struct B4_App_M { int pad; B4_CWnd_V98* m_pMainWnd; };
extern "C" void __cdecl func_1014C57B() {
    ((B4_App_M*)func_101547A1())->m_pMainWnd->v98(1);
}
#pragma optimize("", on)



#pragma optimize("sy", on)
struct B4_CWnd_V98b {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void v98(int n);
};
struct B4_App_Mb { int pad; B4_CWnd_V98b* m_pMainWnd; };
extern "C" void __cdecl func_1014C590() {
    ((B4_App_Mb*)func_101547A1())->m_pMainWnd->v98(-1);
}
#pragma optimize("", on)



#pragma optimize("sy", on)
struct B8_Menu { int pad; void* m_hMenu; };
struct B8_Wnd { char pad[0x1c]; void* m_hWnd; };
struct B8_CmdUI { int f0; int f4; unsigned int m_nID; B8_Menu* m_pMenu; int m_pSubMenu; B8_Wnd* m_pOther; };
extern "C" unsigned long (__stdcall *_imp__CheckMenuItem)(void*, unsigned int, unsigned int);
extern "C" long (__stdcall *_imp__SendMessageA)(void*, unsigned int, unsigned int, long);
void __fastcall func_1014C6D0(B8_CmdUI* self, int, int nCheck) {
    if (self->m_pMenu) {
        if (!self->m_pSubMenu)
            _imp__CheckMenuItem(self->m_pMenu->m_hMenu, self->m_nID, 0x400 | (nCheck ? 8 : 0));
    } else {
        long (__stdcall *pfn)(void*, unsigned int, unsigned int, long) = _imp__SendMessageA;
        if (pfn(self->m_pOther->m_hWnd, 0x87, 0, 0) & 0x2000)
            pfn(self->m_pOther->m_hWnd, 0xf1, nCheck, 0);
    }
}
#pragma optimize("", on)
