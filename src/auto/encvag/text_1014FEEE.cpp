/* 50 functions from 0x1014FEEE to 0x10150DC3, found by Ghidra. */
#include "common.h"
struct C_10150260 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    C_10150260* func_10150260(void);
};


C_10150260* C_10150260::func_10150260(void) {
    extern int D_10156744;
    unk0 = (int)&D_10156744;
    unk4 = 0;
    unk8 = 0;
    unkC = 0;
    return this;
}

extern "C" void __fastcall func_10141C8A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
extern "C" void __fastcall func_10141C8A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
#pragma optimize("sy", on)
extern "C" void __fastcall func_10150392(void* self, void* edx);
void* __fastcall func_10150274(void* self, void* edx, unsigned int flags) {
  func_10150392(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

extern "C" void __fastcall func_10150807(void* self, void* edx);
void* __fastcall func_101507EB(void* self, void* edx, unsigned int flags) {
  func_10150807(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_101502A4(int);
struct Legacy7MapClear_10150290 { void func_1014CAD2(); };
void func_10150290() { void* map=func_101502A4(0); if(map) reinterpret_cast<Legacy7MapClear_10150290*>(map)->func_1014CAD2(); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_10150862(int);
struct Legacy7MapClear_1015084E { void func_1014CAD2(); };
void func_1015084E() { void* map=func_10150862(0); if(map) reinterpret_cast<Legacy7MapClear_1015084E*>(map)->func_1014CAD2(); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_10150862(int);
struct Legacy7MapRemove_101508E8 { void func_1014B7BD(void*); };
void* __fastcall func_101508E8(unsigned char* self,void*) {
    void* h=*reinterpret_cast<void**>(self+4);
    if (h) {
        void* map=func_10150862(0);
        if (map) reinterpret_cast<Legacy7MapRemove_101508E8*>(map)->func_1014B7BD(*reinterpret_cast<void**>(self+4));
    }
    *reinterpret_cast<void**>(self+4)=0;
    return h;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__DeleteObject)(void*);
extern void* __fastcall func_101508E8(unsigned char*,void*);
int __fastcall func_10150912(unsigned char* self,void* edx) {
    if (!*reinterpret_cast<void**>(self+4)) return 0;
    return _imp__DeleteObject(func_101508E8(self,edx));
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned long (__stdcall *_imp__SetBkColor)(void*,unsigned long);
unsigned long __fastcall func_101504FD(void** self,void*,unsigned long value) {
    unsigned long result;
    unsigned long (__stdcall *fn)(void*,unsigned long)=_imp__SetBkColor;
    if(self[1]!=self[2]) result=fn(self[1],value);
    if(self[2]) result=fn(self[2],value);
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned long (__stdcall *_imp__SetTextColor)(void*,unsigned long);
unsigned long __fastcall func_10150535(void** self,void*,unsigned long value) {
    unsigned long result;
    unsigned long (__stdcall *fn)(void*,unsigned long)=_imp__SetTextColor;
    if(self[1]!=self[2]) result=fn(self[1],value);
    if(self[2]) result=fn(self[2],value);
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__SetMapMode)(void*,int);
int __fastcall func_1015056D(void** self,void*,int value) {
    int result;
    int (__stdcall *fn)(void*,int)=_imp__SetMapMode;
    if(self[1]!=self[2]) result=fn(self[1],value);
    if(self[2]) result=fn(self[2],value);
    return result;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_101505A5 { int x,y; };
extern "C" int (__stdcall *_imp__SetViewportOrgEx)(void*,int,int,Legacy7Point_101505A5*);
Legacy7Point_101505A5* __fastcall func_101505A5(void** self,void*,Legacy7Point_101505A5* out,int a0,int a1) {
    Legacy7Point_101505A5 local;
    int (__stdcall *fn)(void*,int,int,Legacy7Point_101505A5*)=_imp__SetViewportOrgEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,&local);
    if(self[2]) fn(self[2],a0,a1,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_101505F1 { int x,y; };
extern "C" int (__stdcall *_imp__OffsetViewportOrgEx)(void*,int,int,Legacy7Point_101505F1*);
Legacy7Point_101505F1* __fastcall func_101505F1(void** self,void*,Legacy7Point_101505F1* out,int a0,int a1) {
    Legacy7Point_101505F1 local;
    int (__stdcall *fn)(void*,int,int,Legacy7Point_101505F1*)=_imp__OffsetViewportOrgEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,&local);
    if(self[2]) fn(self[2],a0,a1,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_1015063D { int x,y; };
extern "C" int (__stdcall *_imp__SetViewportExtEx)(void*,int,int,Legacy7Point_1015063D*);
Legacy7Point_1015063D* __fastcall func_1015063D(void** self,void*,Legacy7Point_1015063D* out,int a0,int a1) {
    Legacy7Point_1015063D local;
    int (__stdcall *fn)(void*,int,int,Legacy7Point_1015063D*)=_imp__SetViewportExtEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,&local);
    if(self[2]) fn(self[2],a0,a1,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_101506E1 { int x,y; };
extern "C" int (__stdcall *_imp__SetWindowExtEx)(void*,int,int,Legacy7Point_101506E1*);
Legacy7Point_101506E1* __fastcall func_101506E1(void** self,void*,Legacy7Point_101506E1* out,int a0,int a1) {
    Legacy7Point_101506E1 local;
    int (__stdcall *fn)(void*,int,int,Legacy7Point_101506E1*)=_imp__SetWindowExtEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,&local);
    if(self[2]) fn(self[2],a0,a1,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_10150689 { int x,y; };
extern "C" int (__stdcall *_imp__ScaleViewportExtEx)(void*,int,int,int,int,Legacy7Point_10150689*);
Legacy7Point_10150689* __fastcall func_10150689(void** self,void*,Legacy7Point_10150689* out,int a0,int a1,int a2,int a3) {
    Legacy7Point_10150689 local;
    int (__stdcall *fn)(void*,int,int,int,int,Legacy7Point_10150689*)=_imp__ScaleViewportExtEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,a2,a3,&local);
    if(self[2]) fn(self[2],a0,a1,a2,a3,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Point_1015072D { int x,y; };
extern "C" int (__stdcall *_imp__ScaleWindowExtEx)(void*,int,int,int,int,Legacy7Point_1015072D*);
Legacy7Point_1015072D* __fastcall func_1015072D(void** self,void*,Legacy7Point_1015072D* out,int a0,int a1,int a2,int a3) {
    Legacy7Point_1015072D local;
    int (__stdcall *fn)(void*,int,int,int,int,Legacy7Point_1015072D*)=_imp__ScaleWindowExtEx;
    if(self[1]!=self[2]) fn(self[1],a0,a1,a2,a3,&local);
    if(self[2]) fn(self[2],a0,a1,a2,a3,&local);
    *out=local;
    return out;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern void* D_1015E310[];
extern int D_10159890;
extern "C" void __stdcall func_10142F30(void*,void*);
void func_10150928() { void* local=D_1015E310; func_10142F30(&local,&D_10159890); }
#pragma optimize("", on)

#pragma optimize("s", on)
struct V9_50361 {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual void detach();
};
struct L9Map50361 {int func_1014B7BD(void*);};
void* __fastcall func_10150361(void** self){void* h=self[1];if(h){void* map=func_101502A4(0);if(map)reinterpret_cast<L9Map50361*>(map)->func_1014B7BD(self[1]);}reinterpret_cast<V9_50361*>(self)->detach();self[1]=0;return h;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L9Display {int func_1014D44D();void func_10150ABA(int,int);void func_10150DC3();};
void __fastcall func_10150C10(int* self,void*,int a,int b,int c){L9Display* w=reinterpret_cast<L9Display*>(self);w->func_1014D44D();if(self[16]==-1)w->func_10150ABA(self[17],self[18]);else w->func_10150DC3();}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__lstrlenA)(const char*);
extern "C" int (__stdcall *_imp__GetWindowTextA)(void*,char*,int);
extern "C" int (__stdcall *_imp__lstrcmpA)(const char*,const char*);
extern "C" int (__stdcall *_imp__SetWindowTextA)(void*,const char*);
void __stdcall func_101500F0(void* h,const char* text){char buf[256];unsigned int n=_imp__lstrlenA(text);if(n>256||_imp__GetWindowTextA(h,buf,256)!=n||_imp__lstrcmpA(buf,text))_imp__SetWindowTextA(h,text);}
#pragma optimize("", on)

#pragma optimize("s", on)
struct V11_FF35 {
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
virtual void unused46();
virtual void unused47();
virtual void unused48();
virtual void unused49();
virtual void unused50();
virtual void unused51();
virtual void unused52();
virtual void initial();
};
struct V11_FF35a {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual int setup(void*,void*,void*);
};
struct V11_FF35b {
virtual void unused0();
virtual void unused1();
virtual void unused2();
virtual void unused3();
virtual void unused4();
virtual void unused5();
virtual void unused6();
virtual void unused7();
virtual int setup(void*,void*,void*);
};
extern "C" unsigned char* __cdecl func_101547A1();
struct L14EndDialog { void func_1014FEEE(int); };
int __fastcall func_1014D44D(void*);
extern "C" void* (__stdcall *_imp__GetNextDlgTabItem)(void*,void*,int);
void* __stdcall func_1014D4F8(void*);
void __fastcall func_1014D005(void*);
int __fastcall func_1014FF35(void** self,void*,int arg,int ignored){reinterpret_cast<V11_FF35*>(self)->initial();void* hook=*(void**)(func_101547A1()+0x1038);if(hook&&self[22]){int ok;if(self[19])ok=reinterpret_cast<V11_FF35a*>(hook)->setup(self,self[19],self[22]);else ok=reinterpret_cast<V11_FF35b*>(hook)->setup(self,self[16],self[22]);if(!ok){reinterpret_cast<L14EndDialog*>(self)->func_1014FEEE(-1);return 0;}}int r=func_1014D44D(self);if(r&&(((unsigned char*)self)[0x25]&1)){void* w=func_1014D4F8(_imp__GetNextDlgTabItem(self[7],0,0));if(w){func_1014D005(w);r=0;}}return r;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__ClientToScreen)(void*,int*);
extern "C" void* (__stdcall *_imp__GetWindow)(void*,unsigned int);
extern "C" int (__stdcall *_imp__GetDlgCtrlID)(void*);
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*,int);
extern "C" int (__stdcall *_imp__GetWindowRect)(void*,int*);
extern "C" int (__stdcall *_imp__PtInRect)(const int*,int,int);
void* __stdcall func_1015007B(void* parent,int x,int y){_imp__ClientToScreen(parent,&x);void* (__stdcall *getWindow)(void*,unsigned int)=_imp__GetWindow;for(void* h=getWindow(parent,5);h;h=getWindow(h,2)){if((unsigned short)_imp__GetDlgCtrlID(h)!=0xffff&&(_imp__GetWindowLongA(h,-16)&0x10000000)){int rc[4];_imp__GetWindowRect(h,rc);if(_imp__PtInRect(rc,x,y))return h;}}return 0;}
#pragma optimize("", on)

#pragma optimize("s", on)
extern int D_1015FE54,D_1015FE58;
extern unsigned int D_1015FE5C;
extern unsigned short D_1015FE60;
extern char D_10157444[],D_10157458[],D_10157470[],D_10157478[],D_1015748C[];
extern "C" void* __cdecl func_10142D50(void*,int,unsigned int);
extern "C" unsigned int (__stdcall *_imp__RegisterWindowMessageA)(const char*);
extern "C" void* (__stdcall *_imp__FindWindowA)(const char*,const char*);
extern "C" int (__stdcall *_imp__SendMessageA)(void*,unsigned int,unsigned int,int);
extern "C" int (__stdcall *_imp__GetVersionExA)(void*);
extern "C" long (__stdcall *_imp__RegOpenKeyExA)(void*,const char*,unsigned int,unsigned int,void**);
extern "C" long (__stdcall *_imp__RegQueryValueExA)(void*,const char*,void*,unsigned int*,unsigned char*,unsigned int*);
extern "C" long (__stdcall *_imp__RegCloseKey)(void*);
extern "C" int (__stdcall *_imp__SystemParametersInfoA)(unsigned int,unsigned int,void*,unsigned int);
int func_10143C30(const char*,void*,int);
int func_10150943(int force){if(force||!D_1015FE54){D_1015FE54=1;if(!D_1015FE60){unsigned int msg=_imp__RegisterWindowMessageA(D_1015748C);D_1015FE5C=msg;D_1015FE60=(unsigned short)((msg!=0)+1);}if(D_1015FE60==2){void* h=_imp__FindWindowA(D_10157470,D_10157478);if(h&&D_1015FE5C){D_1015FE58=_imp__SendMessageA(h,D_1015FE5C,0,0);return D_1015FE58;}}unsigned int version[37];func_10142D50(version,0,0x94);version[0]=0x94;D_1015FE58=3;if(_imp__GetVersionExA(version)&&(version[4]==1||version[4]==2)){if(version[1]<4){if(!_imp__RegOpenKeyExA((void*)0x80000001u,D_10157458,0,1,(void**)&force)){unsigned int len=128,type;unsigned char value[128];if(!_imp__RegQueryValueExA((void*)force,D_10157444,0,&type,value,&len))D_1015FE58=func_10143C30((char*)value,0,10);_imp__RegCloseKey((void*)force);}}else if(version[4]==2&&*(volatile unsigned int*)&version[1]>=4)_imp__SystemParametersInfoA(0x68,0,&D_1015FE58,0);}}return D_1015FE58;}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" void __stdcall func_10150148(void** p) {
    if (*p) {
        _imp__DeleteObject(*p);
        *p = 0;
    }
}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" int (__stdcall *_imp__EndDialog)(void*, int);
struct V_1014FEEE {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v7C(int);
};
struct C_1014FEEE : V_1014FEEE {
    void* p04; void* p08; void* p0C; void* p10; void* p14; void* p18;
    void* hWnd; unsigned int p20; unsigned int flags;
    void func_1014FEEE(int code);
};
void C_1014FEEE::func_1014FEEE(int code) {
    if (flags & 0x18) v7C(code);
    _imp__EndDialog(hWnd, code);
}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" int (__stdcall *_imp__GetClipBox)(void*, void*);
struct C_10150785 { void* p0; void* hDC; int func_10150785(void* lpRect); };
int C_10150785::func_10150785(void* lpRect) {
    return _imp__GetClipBox(hDC, lpRect);
}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" unsigned int (__stdcall *_imp__GlobalFlags)(void*);
extern "C" int (__stdcall *_imp__GlobalUnlock)(void*);
extern "C" void* (__stdcall *_imp__GlobalFree)(void*);
extern "C" void __stdcall func_101501D8(void* h) {
    if (h) {
        unsigned int n = _imp__GlobalFlags(h) & 0xff;
        while (n--) _imp__GlobalUnlock(h);
        _imp__GlobalFree(h);
    }
}
#pragma optimize("", on)


#pragma optimize("sy", on)
struct Map_1015032A { void** func_1014B76D(void*); };
struct C_1015032A {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void v14(void*);
    void* m_hObj;
    int func_1015032A(void* h);
};
int C_1015032A::func_1015032A(void* h) {
    if (!h) return 0;
    Map_1015032A* m = (Map_1015032A*)func_101502A4(1);
    m_hObj = h;
    *m->func_1014B76D(h) = this;
    v14(m_hObj);
    return 1;
}
#pragma optimize("", on)


#pragma optimize("sy", on)
extern "C" void* __cdecl func_101502A4(int bCreate);
struct B4_Map_1 { void* func_1014C9F7(void* h); };
extern "C" void* __stdcall func_10150314(void* h) {
    B4_Map_1* pMap = (B4_Map_1*)func_101502A4(1);
    return pMap->func_1014C9F7(h);
}
#pragma optimize("", on)



#pragma optimize("sy", on)
extern "C" void* __cdecl func_10150862(int bCreate);
struct B4_Map_2 { void* func_1014C9F7(void* h); };
extern "C" void* __stdcall func_101508D2(void* h) {
    B4_Map_2* pMap = (B4_Map_2*)func_10150862(1);
    return pMap->func_1014C9F7(h);
}
#pragma optimize("", on)



#pragma optimize("sy", on)
extern "C" int (__stdcall *_imp__RestoreDC)(void*, int);
struct B4_CDC { void* vtbl; void* m_hDC; void* m_hAttribDC; };
int __fastcall func_10150427(B4_CDC* self, int, int nSavedDC) {
    int (__stdcall *fn)(void*, int) = _imp__RestoreDC;
    int bRetVal = 1;
    if (self->m_hDC != self->m_hAttribDC)
        bRetVal = fn(self->m_hDC, nSavedDC);
    if (self->m_hAttribDC != 0)
        bRetVal = bRetVal && fn(self->m_hAttribDC, nSavedDC);
    return bRetVal;
}
#pragma optimize("", on)



#pragma optimize("sy", on)
struct B4_DC_C8 {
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
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void vC8(void* p);
    void func_1014D44D();
    void func_1014FF11(void* h, int);
};
void B4_DC_C8::func_1014FF11(void* h, int) {
    vC8(func_101508D2(h));
    func_1014D44D();
}
#pragma optimize("", on)



#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" char D_10156538[];
extern "C" long (__stdcall *_imp__GetWindowLongA)(void*, int);
extern "C" int (__stdcall *_imp__GetClassNameA)(void*, char*, int);
extern "C" int (__stdcall *_imp__lstrcmpiA)(const char*, const char*);
extern "C" int __stdcall func_10150031(void* hWnd, unsigned int style) {
    if (hWnd == 0)
        return 0;
    if ((_imp__GetWindowLongA(hWnd, -16) & 0xf) != style)
        return 0;
    char szClass[10];
    _imp__GetClassNameA(hWnd, szClass, 10);
    return _imp__lstrcmpiA(szClass, D_10156538) == 0;
}
#pragma optimize("", on)



#pragma optimize("sy", on)
struct B8_DC { int f0; void* m_hDC; void* m_hAttribDC; };
extern "C" void* (__stdcall *_imp__GetStockObject)(int);
extern "C" void* (__stdcall *_imp__SelectObject)(void*, void*);
extern "C" void* __stdcall func_101508D2(void*);
void* __fastcall func_10150465(B8_DC* self, int, int nIndex) {
    void* hObj = _imp__GetStockObject(nIndex);
    void* (__stdcall *pfn)(void*, void*) = _imp__SelectObject;
    void* hOld;
    if (self->m_hDC != self->m_hAttribDC)
        hOld = pfn(self->m_hDC, hObj);
    if (self->m_hAttribDC)
        hOld = pfn(self->m_hAttribDC, hObj);
    return func_101508D2(hOld);
}
#pragma optimize("", on)
