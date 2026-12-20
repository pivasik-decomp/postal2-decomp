#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_102B98E0[];
extern const char D_102BCEB0[];
struct C {
    int *Data;
    int Num;
    int *func_102196C0(int i);
};
int *C::func_102196C0(int i) {
    if (i >= Num) appFailAssert(D_102BCEB0, D_102B98E0, 0x1a5);
    return &Data[Num - 1 - i];
}
