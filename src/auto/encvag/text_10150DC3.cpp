/* 46 functions from 0x10150DC3 to 0x10151D95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" int __fastcall func_1014D44D(void* self);
extern "C" void* __fastcall func_1014EA86(void* self);
extern "C" void* __fastcall func_101529A4(void* self);
extern "C" void __fastcall func_101529AB(void* self, void* edx, void* view, int notify);
extern "C" __declspec(dllimport) void* __stdcall GetFocus();
extern "C" __declspec(dllimport) int __stdcall IsChild(void* hParent, void* hWnd);
#pragma optimize("s", on)
int __fastcall func_101511CF(void** self, void* edx, void* a0, unsigned int a1, unsigned int a2) {
  int r = func_1014D44D(self);
  if (r == 3 || r == 4) return r;
  void* pf = func_1014EA86(self);
  if (pf) {
    void* av = func_101529A4(pf);
    void* foc = GetFocus();
    if (av == self && self[7] != foc && !IsChild(self[7], foc)) {
      ((void (__fastcall **)(void*, void*, int, void*, void*))self[0])[0xec / 4](self, 0, 1, self, self);
    } else {
      func_101529AB(pf, 0, self, 1);
    }
  }
  return r;
}

void __stdcall func_1015170B(int param_1)
{
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547A1();
  *(int *)(iVar1 + 0x30) = param_1;
  return;
}

undefined4 func_1015171A(void)
{
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547A1();
  return *(undefined4 *)(iVar1 + 0x30);
}

void func_10151723(void) {
    void func_1015172D(void);
    void func_1015172E(void);
    func_1015172D();
    func_1015172E();
}

void func_1015172D(void) {
}

void func_1015172E(void) {
    extern int func_1015173A;
    int func_10142310(...);
    func_10142310((int)&func_1015173A);
}

extern "C" void __fastcall func_101518AA(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1015188E(void* self, void* edx, unsigned int flags) {
  func_101518AA(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" void* (__stdcall *_imp__LoadAcceleratorsA)(void*,const char*);
int __fastcall func_10151959(unsigned char* self,void*,const char* resource) {
    void* instance=*reinterpret_cast<void**>(func_101547A1()+0xc);
    void* h=_imp__LoadAcceleratorsA(instance,resource);
    *reinterpret_cast<void**>(self+0x48)=h;
    return h!=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8Win13 { int func_1014CF9C(int); void func_1014CF4D(void*,int,int,int,int,unsigned int); };
extern "C" int (__stdcall *_imp__ShowOwnedPopups)(void*,int);
extern unsigned char D_1015FDA0[];
void __fastcall func_1015139B(unsigned char* self) {
    unsigned char* owner=*reinterpret_cast<unsigned char**>(self+0x1c);
    reinterpret_cast<Legacy8Win13*>(owner)->func_1014CF9C(0);
    owner=*reinterpret_cast<unsigned char**>(self+0x1c);
    _imp__ShowOwnedPopups(*reinterpret_cast<void**>(owner+0x1c),0);
    owner=*reinterpret_cast<unsigned char**>(self+0x1c);
    reinterpret_cast<Legacy8Win13*>(owner)->func_1014CF4D(D_1015FDA0,0,0,0,0,0x13);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_1015159B {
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
    virtual int call();
};
int __fastcall func_1015159B(unsigned char* self) {
    Legacy8V_1015159B* proxy=*reinterpret_cast<Legacy8V_1015159B**>(self+0x80);
    if(proxy)return proxy->call();
    return 1;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_101515E9 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void call(int);
};
void __fastcall func_101515E9(unsigned char* self,void*,int a) {
    (*reinterpret_cast<Legacy8V_101515E9**>(self+0x80))->call(a);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_101515FB {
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
    virtual void call(int);
};
void __fastcall func_101515FB(unsigned char* self,void*,int a) {
    Legacy8V_101515FB* proxy=*reinterpret_cast<Legacy8V_101515FB**>(self+0x80);
    if(proxy) proxy->call(a);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
int func_101516FB() { return *reinterpret_cast<int*>(func_101547A1()+0x2c)==0; }
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_10151A42 {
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
    virtual int call();
};
int __fastcall func_10151A42(unsigned char* self) {
    Legacy8V_10151A42* child=*reinterpret_cast<Legacy8V_10151A42**>(self+0x68);
    if(child && child->call()) return 1;
    return func_1014D44D(self);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8CursorState { unsigned char* func_1014EB3B(); };
extern void* D_1015FE24;
extern "C" void* (__stdcall *_imp__SetCursor)(void*);
int __fastcall func_10151ACE(unsigned char* self,void*,int,int,int) {
    unsigned char* s=reinterpret_cast<Legacy8CursorState*>(self)->func_1014EB3B();
    if(*reinterpret_cast<int*>(s+0x50)) { _imp__SetCursor(D_1015FE24); return 1; }
    return func_1014D44D(self);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L9Document {void func_1015137B(void*);};
int __fastcall func_1015111C(void* self,void*,void*** p) {if(func_1014D44D(self)==-1)return -1;if(*p && (*p)[1])reinterpret_cast<L9Document*>((*p)[1])->func_1015137B(self);return 0;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L9ViewOwner {void* func_101529A4();void func_101529AB(void*,int);};struct L9Default5114C {int func_1014DC55();};
int __fastcall func_1015114C(void* self){L9ViewOwner* p=reinterpret_cast<L9ViewOwner*>(func_1014EA86(self));if(p && p->func_101529A4()==self)p->func_101529AB(0,1);return reinterpret_cast<L9Default5114C*>(self)->func_1014DC55();}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_51514 {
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
virtual int route(int,int,int);
};
int __stdcall func_10151514(int a,int b,int c) {return (*reinterpret_cast<V9_51514**>(func_101547A1()+4))->route(a,b,c);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_515AE {
virtual void unused0();
virtual void invoke(void*);
};
extern "C" int __stdcall func_1014FC4E(void*,void*);
void __fastcall func_101515AE(void** self,void*,void* p){if(self[42]){char x[260];func_1014FC4E(x,p);reinterpret_cast<V9_515AE*>(self[42])->invoke(x);}}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_5142C {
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
virtual void unused45();
virtual int isFrame();
};
struct V10Notify5142C {virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void notify(int);};
extern "C" void** __cdecl func_10141B18();
void __stdcall func_1015142C(int value){void** w=func_10141B18();if(w && reinterpret_cast<V10_5142C*>(w)->isFrame() && w[26])reinterpret_cast<V10Notify5142C*>(w[26])->notify(value);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* D_1015FE1C;
extern "C" void* (__stdcall *_imp__SetCursor)(void*);
void __stdcall func_10154A85(int);
void __stdcall func_10154AF5(int);
void __fastcall func_101513CD(int* self,void*,int delta){func_10154A85(2);self[40]+=delta;if(self[40]>0){void* old=_imp__SetCursor(D_1015FE1C);if(delta>0 && self[40]==1)self[41]=(int)old;}else{self[40]=0;_imp__SetCursor((void*)self[41]);}func_10154AF5(2);}
#pragma optimize("", on)
