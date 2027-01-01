/* 31 functions from 0x103E5E20 to 0x103E6DC0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 29 (0x103E5E20) ---
struct W29_Base_103E5E20 { W29_Base_103E5E20(int); ~W29_Base_103E5E20(); };
struct __declspec(dllexport) W29_Ctor_103E5E20 : public W29_Base_103E5E20 { W29_Ctor_103E5E20(int x) : W29_Base_103E5E20(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E5EE0) ---
struct W29_Base_103E5EE0 { W29_Base_103E5EE0(int); ~W29_Base_103E5EE0(); };
struct __declspec(dllexport) W29_Ctor_103E5EE0 : public W29_Base_103E5EE0 { W29_Ctor_103E5EE0(int x) : W29_Base_103E5EE0(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E5FA0) ---
struct W29_Base_103E5FA0 { W29_Base_103E5FA0(int); ~W29_Base_103E5FA0(); };
struct __declspec(dllexport) W29_Ctor_103E5FA0 : public W29_Base_103E5FA0 { W29_Ctor_103E5FA0(int x) : W29_Base_103E5FA0(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E6000) ---
struct W29_Base_103E6000 { W29_Base_103E6000(int); ~W29_Base_103E6000(); };
struct __declspec(dllexport) W29_Ctor_103E6000 : public W29_Base_103E6000 { W29_Ctor_103E6000(int x) : W29_Base_103E6000(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E60C0) ---
struct W29_Base_103E60C0 { W29_Base_103E60C0(int); ~W29_Base_103E60C0(); };
struct __declspec(dllexport) W29_Ctor_103E60C0 : public W29_Base_103E60C0 { W29_Ctor_103E60C0(int x) : W29_Base_103E60C0(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E6270) ---
struct W29_Base_103E6270 { W29_Base_103E6270(int); ~W29_Base_103E6270(); };
struct __declspec(dllexport) W29_Ctor_103E6270 : public W29_Base_103E6270 { W29_Ctor_103E6270(int x) : W29_Base_103E6270(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E6330) ---
struct W29_Base_103E6330 { W29_Base_103E6330(int); ~W29_Base_103E6330(); };
struct __declspec(dllexport) W29_Ctor_103E6330 : public W29_Base_103E6330 { W29_Ctor_103E6330(int x) : W29_Base_103E6330(x) {} };

// --- repacked from Worker 4 Wave 29 (0x103E6390) ---
struct W29_Base_103E6390 { W29_Base_103E6390(int); ~W29_Base_103E6390(); };
struct __declspec(dllexport) W29_Ctor_103E6390 : public W29_Base_103E6390 { W29_Ctor_103E6390(int x) : W29_Base_103E6390(x) {} };

// --- repacked from Worker 4 Wave 42 (0x103E6720) ---
struct W42_VB_103E6720 {
    int x;
    W42_VB_103E6720(const W42_VB_103E6720* p);
    ~W42_VB_103E6720();
};
struct W42_B_103E6720 {
    int a, b;
    virtual void f();
};
struct W42_D_103E6720 : public W42_VB_103E6720, public W42_B_103E6720 {
    W42_D_103E6720(const W42_D_103E6720* o);
    virtual void f();
};
W42_D_103E6720::W42_D_103E6720(const W42_D_103E6720* o) : W42_VB_103E6720(o), W42_B_103E6720(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E67C0) ---
struct W42_VB_103E67C0 {
    int x;
    W42_VB_103E67C0(const W42_VB_103E67C0* p);
    ~W42_VB_103E67C0();
};
struct W42_B_103E67C0 {
    int a, b;
    virtual void f();
};
struct W42_D_103E67C0 : public W42_VB_103E67C0, public W42_B_103E67C0 {
    W42_D_103E67C0(const W42_D_103E67C0* o);
    virtual void f();
};
W42_D_103E67C0::W42_D_103E67C0(const W42_D_103E67C0* o) : W42_VB_103E67C0(o), W42_B_103E67C0(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E68F0) ---
struct W42_VB_103E68F0 {
    int x;
    W42_VB_103E68F0(const W42_VB_103E68F0* p);
    ~W42_VB_103E68F0();
};
struct W42_B_103E68F0 {
    int a, b;
    virtual void f();
};
struct W42_D_103E68F0 : public W42_VB_103E68F0, public W42_B_103E68F0 {
    W42_D_103E68F0(const W42_D_103E68F0* o);
    virtual void f();
};
W42_D_103E68F0::W42_D_103E68F0(const W42_D_103E68F0* o) : W42_VB_103E68F0(o), W42_B_103E68F0(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E6A20) ---
struct W42_VB_103E6A20 {
    int x;
    W42_VB_103E6A20(const W42_VB_103E6A20* p);
    ~W42_VB_103E6A20();
};
struct W42_B_103E6A20 {
    int a, b;
    virtual void f();
};
struct W42_D_103E6A20 : public W42_VB_103E6A20, public W42_B_103E6A20 {
    W42_D_103E6A20(const W42_D_103E6A20* o);
    virtual void f();
};
W42_D_103E6A20::W42_D_103E6A20(const W42_D_103E6A20* o) : W42_VB_103E6A20(o), W42_B_103E6A20(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E6AC0) ---
struct W42_VB_103E6AC0 {
    int x;
    W42_VB_103E6AC0(const W42_VB_103E6AC0* p);
    ~W42_VB_103E6AC0();
};
struct W42_B_103E6AC0 {
    int a, b;
    virtual void f();
};
struct W42_D_103E6AC0 : public W42_VB_103E6AC0, public W42_B_103E6AC0 {
    W42_D_103E6AC0(const W42_D_103E6AC0* o);
    virtual void f();
};
W42_D_103E6AC0::W42_D_103E6AC0(const W42_D_103E6AC0* o) : W42_VB_103E6AC0(o), W42_B_103E6AC0(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E6BF0) ---
struct W42_VB_103E6BF0 {
    int x;
    W42_VB_103E6BF0(const W42_VB_103E6BF0* p);
    ~W42_VB_103E6BF0();
};
struct W42_B_103E6BF0 {
    int a, b;
    virtual void f();
};
struct W42_D_103E6BF0 : public W42_VB_103E6BF0, public W42_B_103E6BF0 {
    W42_D_103E6BF0(const W42_D_103E6BF0* o);
    virtual void f();
};
W42_D_103E6BF0::W42_D_103E6BF0(const W42_D_103E6BF0* o) : W42_VB_103E6BF0(o), W42_B_103E6BF0(*o) {}

// --- repacked from Worker 4 Wave 42 (0x103E6D20) ---
struct W42_VB_103E6D20 {
    int x;
    W42_VB_103E6D20(const W42_VB_103E6D20* p);
    ~W42_VB_103E6D20();
};
struct W42_B_103E6D20 {
    int a, b;
    virtual void f();
};
struct W42_D_103E6D20 : public W42_VB_103E6D20, public W42_B_103E6D20 {
    W42_D_103E6D20(const W42_D_103E6D20* o);
    virtual void f();
};
W42_D_103E6D20::W42_D_103E6D20(const W42_D_103E6D20* o) : W42_VB_103E6D20(o), W42_B_103E6D20(*o) {}

struct __declspec(dllimport) FArray { void* Data; int ArrayNum; int ArrayMax; FArray(int InNum, int ElementSize); ~FArray(); };

// --- repacked from Worker 4 Wave 43 (0x103E6520) ---
struct W43_WA_103E6520 : public FArray {
    W43_WA_103E6520(int n) : FArray(n, 1) {}
};
struct W43_B_103E6520 {
    int a, b;
    W43_B_103E6520() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6520 : public W43_WA_103E6520, public W43_B_103E6520 {
    W43_V_103E6520(int n);
    virtual void f();
};
W43_V_103E6520::W43_V_103E6520(int n) : W43_WA_103E6520(n) {}

// --- repacked from Worker 4 Wave 43 (0x103E6690) ---
struct W43_WA_103E6690 : public FArray {
    W43_WA_103E6690(int n) : FArray(n, 2) {}
};
struct W43_B_103E6690 {
    int a, b;
    W43_B_103E6690() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6690 : public W43_WA_103E6690, public W43_B_103E6690 {
    W43_V_103E6690(int n);
    virtual void f();
};
W43_V_103E6690::W43_V_103E6690(int n) : W43_WA_103E6690(n) {}

// --- repacked from Worker 4 Wave 43 (0x103E6860) ---
struct W43_WA_103E6860 : public FArray {
    W43_WA_103E6860(int n) : FArray(n, 4) {}
};
struct W43_B_103E6860 {
    int a, b;
    W43_B_103E6860() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6860 : public W43_WA_103E6860, public W43_B_103E6860 {
    W43_V_103E6860(int n);
    virtual void f();
};
W43_V_103E6860::W43_V_103E6860(int n) : W43_WA_103E6860(n) {}

// --- repacked from Worker 4 Wave 43 (0x103E6990) ---
struct W43_WA_103E6990 : public FArray {
    W43_WA_103E6990(int n) : FArray(n, 12) {}
};
struct W43_B_103E6990 {
    int a, b;
    W43_B_103E6990() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6990 : public W43_WA_103E6990, public W43_B_103E6990 {
    W43_V_103E6990(int n);
    virtual void f();
};
W43_V_103E6990::W43_V_103E6990(int n) : W43_WA_103E6990(n) {}

// --- repacked from Worker 4 Wave 43 (0x103E6B60) ---
struct W43_WA_103E6B60 : public FArray {
    W43_WA_103E6B60(int n) : FArray(n, 8) {}
};
struct W43_B_103E6B60 {
    int a, b;
    W43_B_103E6B60() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6B60 : public W43_WA_103E6B60, public W43_B_103E6B60 {
    W43_V_103E6B60(int n);
    virtual void f();
};
W43_V_103E6B60::W43_V_103E6B60(int n) : W43_WA_103E6B60(n) {}

// --- repacked from Worker 4 Wave 43 (0x103E6C90) ---
struct W43_WA_103E6C90 : public FArray {
    W43_WA_103E6C90(int n) : FArray(n, 12) {}
};
struct W43_B_103E6C90 {
    int a, b;
    W43_B_103E6C90() : a(0), b(0) {}
    virtual void f();
};
struct W43_V_103E6C90 : public W43_WA_103E6C90, public W43_B_103E6C90 {
    W43_V_103E6C90(int n);
    virtual void f();
};
W43_V_103E6C90::W43_V_103E6C90(int n) : W43_WA_103E6C90(n) {}
