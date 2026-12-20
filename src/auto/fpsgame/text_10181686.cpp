#include "common.h"

extern unsigned D_101A1424;
extern unsigned D_1019A070;
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);
int __cdecl func_10181805(unsigned idx) {
    int (__cdecl *fn)(unsigned) = (int (__cdecl *)(unsigned))(D_101A1424 ^ D_1019A070);
    if (!fn) return TlsFree(idx);
    return fn(idx);
}
