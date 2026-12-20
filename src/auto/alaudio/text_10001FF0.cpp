/* 23 functions from 0x10001FF0 to 0x100027F0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EF9C[];
extern const wchar_t D_1000F6AC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" __declspec(noreturn) void __stdcall func_1000B830(int, int);

struct S_10001FF0 {
    void func_10002860(void);
};
struct C_10002010 {
    char pad0[0xE4];
    int unkE4;
    int func_10002010(void);
};


void func_10001FF0(S_10001FF0 *p) {
    if (p != NULL) {
        p->func_10002860();
    }
}

int C_10002010::func_10002010(void) {
    return unkE4;
}

int func_10002200(void) {
    extern int D_100151C8;
    return (int)&D_100151C8;
}

int __stdcall func_10002210(int a0, int a1, int a2) {
    extern int D_100151B8;
    D_100151B8 = a0;
    return 1;
}

longdouble func_100023E0(float *param_1, float *param_2, float param_3)
{
  return (longdouble)((*param_2 - *param_1) * param_3 + *param_1);
}

#pragma optimize("t", on)
#pragma optimize("y", off)
float func_10002410(float x, float y) {
    return x >= y ? x : y;
}
#pragma optimize("", on)

__declspec(noreturn) void func_1000268B(void) {
    appUnwindf(D_1000D568, D_1000F6AC);
    func_1000B830(0, 0);
    __assume(0);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
float func_100026B0(float x) {
    return x * x;
}
#pragma optimize("", on)

void func_100027D4(void) {
    appUnwindf(D_1000D568, D_1000EF9C);
    func_1000B830(0, 0);
    __assume(0);
}
