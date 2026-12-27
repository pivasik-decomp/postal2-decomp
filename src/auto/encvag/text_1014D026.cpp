/* 59 functions from 0x1014D026 to 0x1014DFFE, found by Ghidra. */
#include "common.h"
struct S_1015E060 { u8 *func_101541F1(void *); };
struct C_1014D175 {
    void func_1014D1EF(int);
};

struct C_1014D137 {
    void func_1014D1EF(int);
};

struct C_1014D0F9 {
    void func_1014D1EF(int);
};

struct C_1014D0BB {
    void func_1014D1EF(int);
};

struct C_1014DE30 {
    char pad0[0x28];
    int unk28;
    int func_1014DE30(void);
};


void func_1014D0BB(void) {
    extern int D_1015FCE0;
    ((C_1014D0BB*)&D_1015FCE0)->func_1014D1EF(0);
}

void func_1014D0C8(void) {
    extern int func_1014D0D4;
    int func_10142310(...);
    func_10142310((int)&func_1014D0D4);
}

void func_1014D0F9(void) {
    extern int D_1015FDA0;
    ((C_1014D0F9*)&D_1015FDA0)->func_1014D1EF(1);
}

void func_1014D106(void) {
    extern int func_1014D112;
    int func_10142310(...);
    func_10142310((int)&func_1014D112);
}

void func_1014D137(void) {
    extern int D_1015FD20;
    ((C_1014D137*)&D_1015FD20)->func_1014D1EF(-1);
}

void func_1014D144(void) {
    extern int func_1014D150;
    int func_10142310(...);
    func_10142310((int)&func_1014D150);
}

void func_1014D175(void) {
    extern int D_1015FD60;
    ((C_1014D175*)&D_1015FD60)->func_1014D1EF(-2);
}

void func_1014D182(void) {
    extern int func_1014D18E;
    int func_10142310(...);
    func_10142310((int)&func_1014D18E);
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014DBD9(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014D1D3(void* self, void* edx, unsigned int flags) {
  func_1014DBD9(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

void __stdcall func_1014D272(int a0, int a1, int a2, int a3) {
    int __stdcall func_1014D223(int, int, int, int, int);
    func_1014D223(a0, -20, a1, a2, a3);
}

void func_1014D5A3(void) {
}

int func_1014D5D3(void) {
    int func_1014D5A4(...);
    return (int)func_1014D5A4;
}

extern "C" void func_10141B31(void);
extern "C" u8 *func_101547A1(void);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(void *);
extern S_1015E060 D_1015E060;
#pragma optimize("s", on)
int func_1014DA55(void) {
    u8 *p = D_1015E060.func_101541F1((void *)func_10141B31);
    if (*(u8 *)(func_101547A1() + 0x14) != 0 && *(void **)(p + 0x2c) != NULL) {
        UnhookWindowsHookEx(*(void **)(p + 0x2c));
        *(void **)(p + 0x2c) = NULL;
    }
    if (*(u32 *)(p + 0x14) != 0) {
        *(u32 *)(p + 0x14) = 0;
        return 0;
    }
    return 1;
}
#pragma optimize("", on)
int C_1014DE30::func_1014DE30(void) {
    return (int)&unk28;
}

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014D488(int);
struct Legacy7MapClear_1014D474 { void func_1014CAD2(); };
void func_1014D474() { void* map=func_1014D488(0); if(map) reinterpret_cast<Legacy7MapClear_1014D474*>(map)->func_1014CAD2(); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014D488(int);
struct Legacy7MapLookup_1014D520 { int func_1014B73A(int); };
extern "C" int __stdcall func_1014D520(int h) {
    Legacy7MapLookup_1014D520* map=static_cast<Legacy7MapLookup_1014D520*>(func_1014D488(0));
    int result=0;
    if(map) result=map->func_1014B73A(h);
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__GetParent)(void*);
struct L9ParentMap {void* func_1014B73A(void*);};
struct L9ParentWindow {void func_1014D056(void*);};
void __fastcall func_1014D026(unsigned int* self,void*,L9ParentMap* map) {if(self && !self[14]) {void* p=map->func_1014B73A(_imp__GetParent(reinterpret_cast<void*>(self[7])));if(p)reinterpret_cast<L9ParentWindow*>(self)->func_1014D056(p);}}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__GetWindowRect)(void*,void*);
struct L9Rect {int func_1014CEBE();};
void __stdcall func_1014D37C(void** self,void* rect,int* result) {_imp__GetWindowRect(self[7],rect);*result=reinterpret_cast<L9Rect*>(self)->func_1014CEBE();}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_44D {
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
virtual int dispatch(int,int,int);
};
extern "C" void func_10141B31(void);

int __fastcall func_1014D44D(V9_44D* self) {int* t=reinterpret_cast<int*>(D_1015E060.func_101541F1((void*)func_10141B31));return self->dispatch(t[14],t[15],t[16]);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014D488(int);
struct L9Lookup {void* func_1014C9F7(void*);};
struct L9Attach {void func_1014D026(void*);};
extern "C" void* __stdcall func_1014D4F8(void* handle) {void* map=func_1014D488(1);void* w=reinterpret_cast<L9Lookup*>(map)->func_1014C9F7(handle);reinterpret_cast<L9Attach*>(w)->func_1014D026(map);return w;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __stdcall func_1014D28C(int,int,int,int,int);
int __stdcall func_1014D5A4(int h,int msg,int a,int b) {if(msg==0x360)return 1;int w=func_1014D520(h);return func_1014D28C(w,h,msg,a,b);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_DC55 {
virtual void unused0();
virtual void release(int);
};
struct L9DefaultDC55 {int func_1014D44D();};
int __fastcall func_1014DC55(void** self) {if(self[13])reinterpret_cast<V9_DC55*>(self[13])->release(1);self[13]=0;return reinterpret_cast<L9DefaultDC55*>(self)->func_1014D44D();}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* func_101547A1();
int __fastcall func_1014DE34(void* self,void*,int arg) {typedef void (__stdcall *Callback)(int,void*);Callback cb=*reinterpret_cast<Callback*>(func_101547A1()+0x1034);if(cb)cb(arg,self);return 0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __stdcall func_1014F160(int,void*);
struct L9DefaultDF88 {int func_1014D44D();};
int __fastcall func_1014DF88(L9DefaultDF88* self,void*,int unused,int* p){int r=func_1014F160(p[3],0);if(!r)r=self->func_1014D44D();return r;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern unsigned char D_1015E4D8;
extern int D_1015FD60;
struct L9Exit18E {void func_1014DBD9();};
void __cdecl func_1014D18E(){if(!(D_1015E4D8&8)){D_1015E4D8|=8;reinterpret_cast<L9Exit18E*>(&D_1015FD60)->func_1014DBD9();}}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_DF21 {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual int notify(void*);
};
extern "C" int __stdcall func_1014FE87(int);
extern "C" int __stdcall func_1014F160(int,void*);
struct L9DefaultDF21 {int func_1014D44D();};
int __fastcall func_1014DF21(L9DefaultDF21* self,void*,int unused,int* p){if(p[0]==1){int h=func_1014FE87(p[5]);if(h)return reinterpret_cast<V9_DF21*>(h)->notify(p);}else{int r=func_1014F160(p[5],0);if(r)return r;}return self->func_1014D44D();}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L10LookupD056 {void** func_1014B73A(void*);};
void __fastcall func_1014D056(void** self,void*,void** owner){if(self && !self[14] && owner && owner[13]){void** p=reinterpret_cast<L10LookupD056*>(static_cast<char*>(owner[13])+32)->func_1014B73A(self[7]);if(p){void** old=static_cast<void**>(p[9]);if(old && old[14]==p)old[14]=0;self[14]=p;p[9]=self;}}}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V10_DDE9 {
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
virtual void** proc();
};
extern "C" int (__stdcall *_imp__DefWindowProcA)(void*,int,int,int);
extern "C" int (__stdcall *_imp__CallWindowProcA)(void*,void*,int,int,int);
int __fastcall func_1014DDE9(void** self,void*,int m,int w,int l){void* p=self[10];if(!p){p=*reinterpret_cast<V10_DDE9*>(self)->proc();if(!p)return _imp__DefWindowProcA(self[7],m,w,l);}return _imp__CallWindowProcA(p,self[7],m,w,l);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*,int);
extern "C" long (__stdcall *_imp__SetWindowLongA)(void*,int,long);
extern "C" int (__stdcall *_imp__SetWindowPos)(void*,void*,int,int,int,int,unsigned int);
int __stdcall func_1014D223(int h,int ix,int rem,int add,int flags){void* hwnd=reinterpret_cast<void*>(h);int old=_imp__GetWindowLongA(hwnd,ix);int now=(old&~rem)|add;if(old==now)return 0;_imp__SetWindowLongA(hwnd,ix,now);if(flags)_imp__SetWindowPos(hwnd,0,0,0,0,0,flags|23);return 1;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014D488(int);
struct L10DetachMap {int func_1014B7BD(void*);};
void* __fastcall func_1014D575(void** self){void* h=self[7];if(h){L10DetachMap* m=reinterpret_cast<L10DetachMap*>(func_1014D488(0));if(m)m->func_1014B7BD(self[7]);self[7]=0;}self[14]=0;return h;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V11_D39F {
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
virtual int predicate();
};
unsigned int __fastcall func_1014CEBE(void*);
extern "C" int (__stdcall *_imp__GetWindowRect)(void*,int*);
extern "C" void* (__stdcall *_imp__GetWindow)(void*,unsigned int);
void* __stdcall func_1014D4F8(void*);
int __fastcall func_1014CFC3(void*);
struct L14Center { void func_1014F745(int); };
void __stdcall func_1014D39F(void** self,int* pt,unsigned int flags){if(flags&0x10000000)return;if(func_1014CEBE(self)&0x50000000)return;int rc[4];_imp__GetWindowRect(self[7],rc);if(pt[0]!=rc[0]||pt[1]!=rc[1])return;void* owner=func_1014D4F8(_imp__GetWindow(self[7],4));if(owner&&func_1014CFC3(owner))return;if(reinterpret_cast<V11_D39F*>(self)->predicate())reinterpret_cast<L14Center*>(self)->func_1014F745(0);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" char D_1015E014[];
extern "C" void* __cdecl func_10141E32();
struct L14Tls {void** func_101542B3(void* (*)());};
int __stdcall func_1014F6C8(void*,void*,int,void*,unsigned int);
void* __stdcall func_1014D5D9(void*,unsigned int,void*,void*);
void* __stdcall func_1014D7FF(void* hwnd,unsigned int msg,void* dc,void* ctl){void** state=reinterpret_cast<L14Tls*>(D_1015E014)->func_101542B3(func_10141E32);if(state[1]&&(msg==0x135||msg==0x136||msg==0x138||msg==0x137||msg==0x134)&&func_1014F6C8(dc,ctl,msg-0x132,state[1],(unsigned int)state[2]))return state[1];return func_1014D5D9(hwnd,msg,dc,ctl);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L15Create {int func_1014DA97(int,const char*,const char*,unsigned int,int,int,int,int,void*,void*,void*);};
int __fastcall func_1014DB8D(void* self,void*,const char* cls,const char* text,unsigned int style,const int* rect,void** parent,void* menu,void* param){void* h;if(!parent)h=0;else h=parent[7];return reinterpret_cast<L15Create*>(self)->func_1014DA97(0,cls,text,style|0x40000000,rect[0],rect[1],rect[2]-rect[0],rect[3]-rect[1],h,menu,param);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void func_10141B31(void);

extern "C" long (__stdcall *_imp__GetMessageTime)();
extern "C" unsigned long (__stdcall *_imp__GetMessagePos)();
int* __cdecl func_1014D418() {
 int* t=reinterpret_cast<int*>(D_1015E060.func_101541F1((void*)func_10141B31)); t[17]=_imp__GetMessageTime();unsigned long xy=_imp__GetMessagePos();struct L16XY{int x,y;};L16XY pos;pos.x=(short)xy;pos.y=(short)(xy>>16);*reinterpret_cast<L16XY*>(t+18)=pos;return t+13;
}
#pragma optimize("", on)


#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __stdcall func_1014F160(int h, void* pp);
struct B4_Obj_3 { int func_1014D44D(); };
struct B4_P3 { int pad0; int pad1; int h; };
int __fastcall func_1014DF5E(B4_Obj_3* self, int, int, B4_P3* a) {
    if (func_1014F160(a->h, &a))
        return (int)a;
    return self->func_1014D44D();
}
#pragma optimize("", on)



#pragma optimize("s", on)
#pragma optimize("y", off)
struct B4_Obj_4 { int func_1014D44D(); };
struct B4_Target_4 { int func_1014F133(void* p); };
int __fastcall func_1014DFA8(B4_Obj_4* self, int, int, int a, int) {
    if (a && ((B4_Target_4*)a)->func_1014F133(&a))
        return a;
    return self->func_1014D44D();
}

int __fastcall func_1014DFD3(B4_Obj_4* self, int, int, int a, int) {
    if (a && ((B4_Target_4*)a)->func_1014F133(&a))
        return a;
    return self->func_1014D44D();
}

#pragma optimize("", on)

