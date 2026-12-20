#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_1104B740[];
extern const char D_1104DB20[];
struct C {
    int *Data;
    int Num;
    int *func_1100E780(int i);
};
int *C::func_1100E780(int i) {
    if (i >= Num) appFailAssert(D_1104DB20, D_1104B740, 0x1a5);
    return &Data[Num - 1 - i];
}
