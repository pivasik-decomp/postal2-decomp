/* 42 functions from 0x1014EEF2 to 0x1014FEEE, found by Ghidra. */
#include "common.h"

int __stdcall func_1014F73D(int a0, int a1) {
    return 65535;
}

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014FE01(int);
struct Legacy7MapClear_1014FDED { void func_1014CAD2(); };
void func_1014FDED() { void* map=func_1014FE01(0); if(map) reinterpret_cast<Legacy7MapClear_1014FDED*>(map)->func_1014CAD2(); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014FE01(int);
struct Legacy7MapLookup_1014FE87 { int func_1014B73A(int); };
extern "C" int __stdcall func_1014FE87(int h) {
    Legacy7MapLookup_1014FE87* map=static_cast<Legacy7MapLookup_1014FE87*>(func_1014FE01(0));
    int result=0;
    if(map) result=map->func_1014B73A(h);
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014FE01(int);
struct Legacy7MapRemove_1014FEA3 { void func_1014B7BD(void*); };
void* __fastcall func_1014FEA3(unsigned char* self,void*) {
    void* h=*reinterpret_cast<void**>(self+4);
    if (h) {
        void* map=func_1014FE01(0);
        if (map) reinterpret_cast<Legacy7MapRemove_1014FEA3*>(map)->func_1014B7BD(*reinterpret_cast<void**>(self+4));
    }
    *reinterpret_cast<void**>(self+4)=0;
    return h;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__DestroyMenu)(void*);
extern void* __fastcall func_1014FEA3(unsigned char*,void*);
int __fastcall func_1014FECD(unsigned char* self,void* edx) {
    if (!*reinterpret_cast<void**>(self+4)) return 0;
    return _imp__DestroyMenu(func_1014FEA3(self,edx));
}
#pragma optimize("", on)

#pragma optimize("s", on)
int __fastcall func_1014FA70(unsigned char* self) {
    int id=*reinterpret_cast<int*>(self+0x90);
    if(!id || id==0xe002 || id==0xe001)return 0;
    return 1;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014FE01(int);
struct Legacy7MapCreate_1014FE71 { void* func_1014C9F7(void*); };
void* __stdcall func_1014FE71(void* handle) {
    Legacy7MapCreate_1014FE71* map=static_cast<Legacy7MapCreate_1014FE71*>(func_1014FE01(1));
    return map->func_1014C9F7(handle);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8Route_1014F5B2 { int func_1014F133(void*); int func_1014D44D(); };
int __fastcall func_1014F5B2(Legacy8Route_1014F5B2* self,void*,int unused1,int unused2,Legacy8Route_1014F5B2* child) {
    if(child) { int result=child->func_1014F133(0); if(result) return result; }
    return self->func_1014D44D();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8Route_1014F5D3 { int func_1014F133(void*); int func_1014D44D(); };
int __fastcall func_1014F5D3(Legacy8Route_1014F5D3* self,void*,int unused1,int unused2,Legacy8Route_1014F5D3* child) {
    if(child) { int result=child->func_1014F133(0); if(result) return result; }
    return self->func_1014D44D();
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" int (__stdcall *_imp__LoadStringA)(void*,unsigned int,char*,int);
int __stdcall func_1014FBAF(unsigned int id,char* buf,int cap){void* mod=*reinterpret_cast<void**>(func_101547A1()+12);int n=_imp__LoadStringA(mod,id,buf,cap);if(!n)*buf=0;return n;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __stdcall func_1014D520(int);
extern "C" void* (__stdcall *_imp__GetParent)(void*);
struct V10_F0F1 {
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
virtual int route(void*);
};
int __stdcall func_1014F0F1(void* root,void** p){void* h=*p;while(h){V10_F0F1* w=reinterpret_cast<V10_F0F1*>(func_1014D520(reinterpret_cast<int>(h)));if(w && w->route(p))return 1;if(h==root)break;h=_imp__GetParent(h);}return 0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" int D_1015FDE0[];
void __fastcall func_1014FAD3(int*);
unsigned int __fastcall func_1014CEBE(void*);
extern "C" int* __cdecl func_1014D418();
void __stdcall func_1014EC98(void*,int,int,int,int,int);
int __fastcall func_1014D44D(void*);
int __fastcall func_1014F53B(void** self,void*,int,int){if((*reinterpret_cast<void***>(func_101547A1()+4))[7]==self)func_1014FAD3(D_1015FDE0);if(!(func_1014CEBE(self)&0x40000000)){int* p=func_1014D418();func_1014EC98(self[7],p[1],p[2],p[3],1,1);}return func_1014D44D(self);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__SendMessageA)(void*,unsigned int,unsigned int,int);
struct L14Reflect {int func_1014F25F(unsigned int,unsigned int,int,int*);};
int __fastcall func_1014F204(void** self,void*,unsigned int msg,unsigned int w,int l,int* result){if(self[14]){int r=_imp__SendMessageA(self[7],msg+0x2000,w,l);if(msg>=0x132&&msg<=0x138&&!r)return 0;if(result)*result=r;return 1;}return reinterpret_cast<L14Reflect*>(self)->func_1014F25F(msg,w,l,result);}
#pragma optimize("", on)

#pragma optimize("s", on)
int __stdcall func_10150031(void*,int);
extern "C" int (__stdcall *_imp__GetObjectA)(void*,int,void*);
extern "C" unsigned int (__stdcall *_imp__SetBkColor)(void*,unsigned int);
extern "C" unsigned int (__stdcall *_imp__SetTextColor)(void*,unsigned int);
extern "C" unsigned int (__stdcall *_imp__GetSysColor)(int);
int __stdcall func_1014F6C8(void* dc,void* hwnd,int type,void* brush,unsigned int color){if(!dc||!brush||type==1||type==0||type==5)return 0;if(type==2&&!func_10150031(hwnd,2))return 0;unsigned int lb[3];_imp__GetObjectA(brush,12,lb);_imp__SetBkColor(dc,lb[1]);if(color==0xffffffff)color=_imp__GetSysColor(8);_imp__SetTextColor(dc,color);return 1;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L14ReflectA {int func_1014F133(void*);};
extern "C" char D_1015E014[];
extern "C" void* __cdecl func_10141E32();
struct L14TlsA {void** func_101542B3(void* (*)());};
int __stdcall func_1014F6C8(void*,void*,int,void*,unsigned int);
int __fastcall func_1014D44D(void*);
void* __fastcall func_1014F665(void* self,void*,void** dc,void** window,int type){void** h=window;if(reinterpret_cast<L14ReflectA*>(window)->func_1014F133(&window))return window;void** state=reinterpret_cast<L14TlsA*>(D_1015E014)->func_101542B3(func_10141E32);if(h)h=(void**)h[7];if(!func_1014F6C8(dc[1],h,type,state[1],(unsigned int)state[2]))return (void*)func_1014D44D(self);return state[1];}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__GetParent)(void*);
extern "C" int (__stdcall *_imp__GetWindowRect)(void*,int*);
extern "C" int (__stdcall *_imp__ScreenToClient)(void*,int*);
extern "C" int (__stdcall *_imp__EqualRect)(const int*,const int*);
extern "C" void* (__stdcall *_imp__DeferWindowPos)(void*,void*,void*,int,int,int,int,unsigned int);
extern "C" int (__stdcall *_imp__SetWindowPos)(void*,void*,int,int,int,int,unsigned int);
void __stdcall func_1014F02C(void** hdp,void* hwnd,const int* dst){void* parent=_imp__GetParent(hwnd);if(hdp&&!*hdp)return;int rc[4];_imp__GetWindowRect(hwnd,rc);int (__stdcall *convert)(void*,int*)=_imp__ScreenToClient;convert(parent,rc);convert(parent,rc+2);if(_imp__EqualRect(rc,dst))return;if(hdp)*hdp=_imp__DeferWindowPos(*hdp,hwnd,0,dst[0],dst[1],dst[2]-dst[0],dst[3]-dst[1],0x14);else _imp__SetWindowPos(hwnd,0,dst[0],dst[1],dst[2]-dst[0],dst[3]-dst[1],0x14);}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" void** __cdecl func_1014BC00();
extern "C" char D_1015FE4C[];
extern "C" void* __cdecl D_10141B72();
struct L14TlsB {void** func_101542B3(void* (*)());};
struct L14Display {void func_1014F53B(int,int);};
extern "C" void __cdecl func_10150943(int);
void __fastcall func_1014F42E(void** self,void*,int,int){if(!func_101547A1()[0x14]){void** p=reinterpret_cast<L14TlsB*>(D_1015FE4C)->func_101542B3(D_10141B72);if(func_1014BC00()&&func_1014BC00()[7]==self&&p[9])((void(*)())p[9])();}func_10150943(1);reinterpret_cast<L14Display*>(self)->func_1014F53B(0,0);}
#pragma optimize("", on)

#pragma optimize("s", on)
int __stdcall func_1014FBAF(int,char*,int);
struct L14CString {void func_1014CCA3(const char*);char* func_1014CCCA(int);void func_1014CD19(int);};
int __fastcall func_1014FB2B(L14CString* self,void*,int id){char buf[256];int n=func_1014FBAF(id,buf,256);if((unsigned int)(256-n)>2){self->func_1014CCA3(buf);return n>0;}int cap=256;do{cap+=256;n=func_1014FBAF(id,self->func_1014CCCA(cap-1),cap);}while(cap-n<=2);self->func_1014CD19(-1);return n>0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" void** __cdecl func_1014BC00();
struct L15Printer {void func_1014BB53(int);};
void __fastcall func_1014F482(void** self,void*,int arg){if(func_1014BC00()&&func_1014BC00()[7]==self){L15Printer* p=*reinterpret_cast<L15Printer**>(func_101547A1()+4);p->func_1014BB53(arg);}if(!(func_1014CEBE(self)&0x40000000)){int* p=func_1014D418();func_1014EC98(self[7],p[1],p[2],p[3],1,1);}}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_10142D50(void*,int,unsigned int);
extern "C" int (__stdcall *_imp__DefWindowProcA)(void*,unsigned int,unsigned int,int);
extern "C" void (__stdcall *_imp__COMCTL32_17)();
extern void* D_1015FE20;
extern char D_10156978[],D_101569C8[],D_10156988[],D_101569A0[],D_101569B0[];
int __stdcall func_1014E0DA(void*);
int __stdcall func_1014FA28(void*,void*,unsigned int);
int __stdcall func_1014F8EE(int kind){unsigned int wc[10];int success=0;func_10142D50(wc,0,40);wc[1]=(unsigned int)_imp__DefWindowProcA;wc[4]=*(unsigned int*)(func_101547A1()+8);wc[6]=(unsigned int)D_1015FE20;unsigned char* state=func_101547A1();if(kind&1){wc[0]=0xb;wc[9]=(unsigned int)D_10156978;success=func_1014E0DA(wc);if(success)state[0x18]|=1;}else if(kind&0x20){wc[0]|=0x8b;wc[9]=(unsigned int)D_101569C8;success=func_1014E0DA(wc);if(success)state[0x18]|=0x20;}else if(kind&2){wc[0]=0;wc[9]=(unsigned int)D_10156988;wc[7]=0x10;success=func_1014E0DA(wc);if(success)state[0x18]|=2;}else if(kind&4){wc[7]=0;wc[0]=8;success=func_1014FA28(wc,D_101569A0,0x7a01);if(success)state[0x18]|=4;}else if(kind&8){wc[0]=0xb;wc[7]=6;success=func_1014FA28(wc,D_101569B0,0x7a02);if(success)state[0x18]|=8;}else if(kind&0x10){_imp__COMCTL32_17();state[0x18]|=0x10;success=1;}return success;}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" int (__stdcall *_imp__AdjustWindowRectEx)(void*, unsigned int, int, unsigned int);
struct C_1014F0C6 {
    unsigned int func_1014CED8();
    unsigned int func_1014CEBE();
    void func_1014F0C6(void* rc, int bClientEdge);
};
void C_1014F0C6::func_1014F0C6(void* rc, int bClientEdge) {
    unsigned int exStyle = func_1014CED8();
    if (!bClientEdge) exStyle &= ~0x200u;
    _imp__AdjustWindowRectEx(rc, func_1014CEBE(), 0, exStyle);
}
#pragma optimize("", on)


#pragma optimize("sy", on)
struct Msg_1014F133 { char pad[0x38]; int a; int b; int c; };
struct TLS_1014F133 { Msg_1014F133* func_101541F1(void (*fn)()); };
extern TLS_1014F133 D_1015E060;
extern "C" void func_10141B31();
struct C_1014F133 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual int vB0(int, int, int, void*);
    int func_1014F133(void* p);
};
int C_1014F133::func_1014F133(void* p) {
    Msg_1014F133* m = D_1015E060.func_101541F1(func_10141B31);
    return vB0(m->a, m->b, m->c, p);
}
#pragma optimize("", on)


#pragma optimize("s", on)
#pragma optimize("y", off)
struct B4_Obj_1 { int func_1014D44D(); };
struct B4_Target_1 { int func_1014F133(void* p); };
int __fastcall func_1014F63E(B4_Obj_1* self, int, int, int a, int) {
    if (((B4_Target_1*)a)->func_1014F133(&a))
        return a;
    return self->func_1014D44D();
}
#pragma optimize("", on)



#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __stdcall func_1014F160(int h, void* pp);
struct B4_Obj_2 { int func_1014D44D(); };
struct B4_P2 { int pad; int h; };
int __fastcall func_1014F588(B4_Obj_2* self, int, int, B4_P2* a) {
    if (func_1014F160(a->h, &a))
        return (int)a;
    return self->func_1014D44D();
}
#pragma optimize("", on)



#pragma optimize("sy", on)
extern "C" void* (__stdcall *_imp__LoadIconA)(void* hInst, const char* name);
struct B4_App_1 { char pad[0xc]; void* hInst; };
struct B4_Frame_1 { char pad[0x14]; void* hIcon; char pad2[0xc]; int flags; };
extern "C" void __stdcall func_1014FA28(B4_Frame_1* p, int flags, unsigned short nID) {
    p->flags = flags;
    void* hInst = ((B4_App_1*)func_101547A1())->hInst;
    void* (__stdcall *fn)(void*, const char*) = _imp__LoadIconA;
    p->hIcon = fn(hInst, (const char*)(unsigned int)nID);
    if (!p->hIcon)
        p->hIcon = fn(0, (const char*)0x7f00);
    func_1014E0DA(p);
}
#pragma optimize("", on)



#pragma optimize("sy", on)
extern "C" void* __cdecl func_10141B18();
extern "C" short (__stdcall *_imp__GetKeyState)(int);
struct B5_MainWnd_F4 { char pad[0x1c]; void* m_hWnd; };
struct B5_Wnd_F4 {
    int func_1014CEBE();
    int func_1014D44D();
};
int __fastcall func_1014F4D7(B5_Wnd_F4* self, int, int) {
    if ((self->func_1014CEBE() & 0x40000000) == 0) {
        B5_MainWnd_F4* p = (B5_MainWnd_F4*)func_10141B18();
        if (p) {
            short (__stdcall *gk)(int) = _imp__GetKeyState;
            if (gk(0x10) >= 0 && gk(0x11) >= 0 && gk(0x12) >= 0) {
                _imp__SendMessageA(p->m_hWnd, 0x111, 0xe146, 0);
                return 1;
            }
        }
    }
    return self->func_1014D44D();
}
#pragma optimize("", on)

