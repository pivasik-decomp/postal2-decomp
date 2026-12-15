/* 31 functions from 0x101C6E50 to 0x101C7D18, found by Ghidra. */
#include "common.h"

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
