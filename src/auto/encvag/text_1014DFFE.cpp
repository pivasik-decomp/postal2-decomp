/* 29 functions from 0x1014DFFE to 0x1014EEF2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined * func_1014E16D(void)
{
  int __stdcall func_10154AF5(int);
  int __stdcall func_10142F30(int, int);
  extern undefined D_1014E14E;
  func_10154AF5((int)(1));
  func_10142F30((int)(0), (int)(0));
  return ((undefined *)&D_1014E14E);
}

int func_1014E353(void) {
    extern int D_101569F0;
    return (int)&D_101569F0;
}

int __stdcall func_1014ED15(int a0) {
    return 0;
}

#pragma optimize("s", on)
struct Legacy7CtorBase_1014E94D { void func_1014C61A(); };
extern void* D_10156DBC[];
void* __fastcall func_1014E94D(unsigned char* self) {
    reinterpret_cast<Legacy7CtorBase_1014E94D*>(self)->func_1014C61A();
    *reinterpret_cast<void***>(self)=D_10156DBC;
    *reinterpret_cast<int*>(self+0x28)=1;
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8V_1014ED4A {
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
    virtual unsigned char* scrollBar(int);
};
extern "C" int (__stdcall *_imp__GetScrollPos)(void*,int);
int __fastcall func_1014ED4A(unsigned char* self,void*,int bar) {
    unsigned char* ctl=reinterpret_cast<Legacy8V_1014ED4A*>(self)->scrollBar(bar);
    if(ctl) return _imp__GetScrollPos(*reinterpret_cast<void**>(ctl+0x1c),2);
    return _imp__GetScrollPos(*reinterpret_cast<void**>(self+0x1c),bar);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_E237 {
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
virtual int emit(int,int,void*);
};
extern "C" int* __cdecl func_1014D418();
int __fastcall func_1014E237(V9_E237* self,void*,int a,int b) {int p[3];p[1]=a;p[0]=b;p[2]=func_1014D418()[1]-0x132;return self->emit(0x19,0,p);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_1015444E();
extern "C" unsigned char* __cdecl func_101547A1();
extern char D_10156DA8[],D_10156D94[];
extern "C" int (__cdecl *_imp__wsprintfA)(char*,const char*,...);
extern "C" int (__stdcall *_imp__GetClassInfoA)(void*,const char*,void*);
extern "C" int (__stdcall *_imp__DefWindowProcA)(void*,unsigned int,unsigned int,int);
int __stdcall func_1014E0DA(void*);
extern "C" void __cdecl func_10150928();
const char* __stdcall func_1014E183(unsigned int style,void* cursor,void* brush,void* icon){char* name=(char*)func_1015444E()+0x58;void* instance=*(void**)(func_101547A1()+8);if(!cursor&&!brush&&!icon)_imp__wsprintfA(name,D_10156DA8,instance,style);else _imp__wsprintfA(name,D_10156D94,instance,style,cursor,brush,icon);unsigned int wc[10];if(!_imp__GetClassInfoA(instance,name,wc)){wc[0]=style;wc[1]=(unsigned int)_imp__DefWindowProcA;wc[2]=wc[3]=0;wc[4]=(unsigned int)instance;wc[5]=(unsigned int)icon;wc[6]=(unsigned int)cursor;wc[7]=(unsigned int)brush;wc[8]=0;wc[9]=(unsigned int)name;if(!func_1014E0DA(wc))func_10150928();}return name;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __stdcall func_1014D520(int);
struct L10EACA {void** func_10141E63();};
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*,int);
extern "C" void* (__stdcall *_imp__GetParent)(void*);
extern "C" void* (__stdcall *_imp__GetWindow)(void*,unsigned int);
void* __stdcall func_1014EACA(void* h){L10EACA* w=reinterpret_cast<L10EACA*>(func_1014D520(reinterpret_cast<int>(h)));if(w){void* p=w->func_10141E63();if(p)p=((void**)p)[7];return p;}if(_imp__GetWindowLongA(h,-16)&0x40000000)return _imp__GetParent(h);return _imp__GetWindow(h,4);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V12_DFFE {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void notify(void*);
};
extern "C" void* __cdecl func_10141B31();
extern "C" char D_1015E060[];
struct L16TLS {void** func_101541F1(void* (*)());};
extern "C" void* (__stdcall *_imp__GetMenu)(void*);
void* __stdcall func_1014FE71(void*);
extern "C" void* __cdecl func_1014E077(void*,unsigned int);
void* __stdcall func_1014EC1F(void*,int,int);
struct L16Reflect {int func_1014F133(void*);};
int __fastcall func_1014D44D(void*);
void __fastcall func_1014DFFE(void** self,void*,int,int* info){if(info[0]==1){void** state=reinterpret_cast<L16TLS*>(D_1015E060)->func_101541F1(func_10141B31);void* h=self[7];void* menu;if(state[20]==h)menu=func_1014FE71(state[21]);else menu=func_1014FE71(_imp__GetMenu(h));V12_DFFE* item=(V12_DFFE*)func_1014E077(menu,info[2]);if(item)item->notify(info);}else{void* wnd=func_1014EC1F(self[7],info[1],1);if(wnd&&reinterpret_cast<L16Reflect*>(wnd)->func_1014F133(0))return;}func_1014D44D(self);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__GetMenuItemCount)(void*);
extern "C" void* (__stdcall *_imp__GetSubMenu)(void*,int);
extern "C" unsigned int (__stdcall *_imp__GetMenuItemID)(void*,int);
void* __stdcall func_1014FE87(void*);
extern "C" void* __cdecl func_1014E077(void* ptr,unsigned int id){void** menu=static_cast<void**>(ptr);int n=_imp__GetMenuItemCount(menu[1]);for(int i=0;i<n;++i){void* child=func_1014FE71(_imp__GetSubMenu(menu[1],i));if(child){void* found=func_1014E077(child,id);if(found)return found;}else if(_imp__GetMenuItemID(menu[1],i)==id)return func_1014FE87(menu[1]);}return 0;}
#pragma optimize("", on)
