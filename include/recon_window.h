#ifndef RECON_WINDOW_TYPES_H
#define RECON_WINDOW_TYPES_H
class FMalloc {
public:
    virtual void Slot0()=0;
    virtual void Slot1()=0;
    virtual void Free(void*)=0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
class __declspec(novtable) WindowBase {
public:
    void D_11001D98();
    __forceinline virtual ~WindowBase() {D_11001D98();}
};
class __declspec(novtable) WindowBase_D_110022ED {
public:
    void D_110022ED();
    __forceinline virtual ~WindowBase_D_110022ED() {D_110022ED();}
};
class Window_1104BBA8 : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104BBA8() { D_110024A0(); }
    void func_11004AF0();
    void *func_11005170(unsigned flags);
};
class Window_1104BA60 : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104BA60() { D_110024A0(); }
    void func_11004B70();
};
class Window_1104BCD4 : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104BCD4() { D_110024A0(); }
    void func_11004BE0();
    void *func_11005240(unsigned flags);
};
class Window_1104D468 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_1104D468() { D_110024A0(); }
    void func_1100E170();
    void *func_1100E2F0(unsigned flags);
};
class Window_1104DB9C : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104DB9C() { D_110024A0(); }
    void func_11012350();
};
class Window_1104DE0C : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104DE0C() { D_110024A0(); }
    void func_110123C0();
    void *func_11013AE0(unsigned flags);
};
class Window_1104E1F8 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_1104E1F8() { D_110024A0(); }
    void func_110124C0();
    void *func_110320C0(unsigned flags);
};
class Window_1104DF68 : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104DF68() { D_110024A0(); }
    void func_11012530();
    void *func_11013C20(unsigned flags);
};
class Window_1104E094 : public WindowBase {
public:
    void D_110024A0();
    __forceinline ~Window_1104E094() { D_110024A0(); }
    void func_110125A0();
    void *func_11013CB0(unsigned flags);
};
class Window_110549D0 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_110549D0() { D_110024A0(); }
    void func_1102D2B0();
    void *func_11032980(unsigned flags);
};
class Window_11054B04 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_11054B04() { D_110024A0(); }
    void func_1102D320();
    void *func_11032A10(unsigned flags);
};
class Window_11054890 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_11054890() { D_110024A0(); }
    void func_1102D390();
    void *func_11032AA0(unsigned flags);
};
class Window_110530D8 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_110530D8() { D_110024A0(); }
    void func_1102D4A0();
    void *func_11032CB0(unsigned flags);
};
class Window_11052524 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_11052524() { D_110024A0(); }
    void func_1102D510();
    void *func_11032D40(unsigned flags);
};
class Window_11052688 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_11052688() { D_110024A0(); }
    void func_1102D580();
    void *func_11032DD0(unsigned flags);
};
class Window_11052980 : public WindowBase_D_110022ED {
public:
    void D_110024A0();
    __forceinline ~Window_11052980() { D_110024A0(); }
    void func_1102D690();
    void *func_11032F20(unsigned flags);
};
#endif
