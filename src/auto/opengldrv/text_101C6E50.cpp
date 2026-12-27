/* 31 functions from 0x101C6E50 to 0x101C7D18, found by Ghidra. */
#include "common.h"
#include "transfer_malloc.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_101CE62C[];
extern const wchar_t D_101D5838[];
extern const wchar_t D_101D59E0[];
extern const wchar_t D_101D5B38[];
extern const wchar_t D_101D5E68[];
extern const wchar_t D_101D5EB0[];
extern const wchar_t D_101D6028[];
extern const wchar_t D_101D6178[];
extern const wchar_t D_101D61C8[];
extern const wchar_t D_101D63A0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_101CB502(int, int);

extern int D_101D536C;
extern int D_101E57DC;
extern const char D_101D5408[];
extern const char D_101D541C[];
extern const char D_101D5448[];
__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern void (__stdcall *D_101E5840)(u32, u32);
extern void (__stdcall *D_101E57FC)(u32, u32 *);
extern void (__stdcall *D_101E5850)(u32, u32 *);
extern void (__stdcall *D_101E598C)(u32, u32 *);

class Base_101C7710 {
public:
    void *vtbl;
    ~Base_101C7710(void) { func_101C7600(); }
    void func_101C7600(void);
};

struct Member_101C7320 {
    u32 pad;
    ~Member_101C7320(void) { func_101C7320(); }
    void func_101C7320(void);
};

class C_101C7710 : public Base_101C7710 {
public:
    u8 pad4[0x20];
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u8 pad30[0x1C];
    Member_101C7320 unk4C;
    ~C_101C7710(void);
};

C_101C7710::~C_101C7710(void) {
    vtbl = &D_101D536C;
    if (unk24) {
        if (!D_101E57DC) {
            appFailAssert(D_101D541C, D_101D5408, 0x76);
        }
        D_101E5840(0x8d40, 0);
        if (unk28) {
            D_101E57FC(1, &unk28);
        }
        D_101E5850(1, &unk24);
    } else if (unk28) {
        appFailAssert(D_101D5448, D_101D5408, 0x7e);
    }
    if (unk2C) {
        D_101E598C(1, &unk2C);
    }
}

void func_101C7035(void) {
    appUnwindf(D_101CE62C, D_101D61C8);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C744E(void) {
    appUnwindf(D_101CE62C, D_101D6028);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C74FB(void) {
    appUnwindf(D_101CE62C, D_101D5EB0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C75D5(void) {
    appUnwindf(D_101CE62C, D_101D63A0);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C7935(void) {
    appUnwindf(D_101CE62C, D_101D5B38);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C79EE(void) {
    appUnwindf(D_101CE62C, D_101D5838);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C7A9B(void) {
    appUnwindf(D_101CE62C, D_101D59E0);
    func_101CB502(0, 0);
    __assume(0);
}

void *__fastcall func_101C7AC0(void *self, void *, unsigned flags) {
    void __fastcall func_101C76A0(void *);
    func_101C76A0(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

void func_101C7C05(void) {
    appUnwindf(D_101CE62C, D_101D5E68);
    func_101CB502(0, 0);
    __assume(0);
}

void func_101C7CFC(void) {
    appUnwindf(D_101CE62C, D_101D6178);
    func_101CB502(0, 0);
    __assume(0);
}
