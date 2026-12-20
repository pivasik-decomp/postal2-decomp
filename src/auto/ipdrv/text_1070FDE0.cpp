#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_107207D4[];
extern const char D_10723C34[];
struct C {
    int *Data;
    int Num;
    int *func_1070FDE0(int i);
};
int *C::func_1070FDE0(int i) {
    if (i >= Num) appFailAssert(D_10723C34, D_107207D4, 0x1a5);
    return &Data[Num - 1 - i];
}
