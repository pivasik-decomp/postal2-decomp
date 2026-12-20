#include "common.h"

extern unsigned D_101A1424;
extern unsigned D_1019A070;
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);
int __cdecl func_10181805(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1424);
    if (fn) return fn(idx);
    return TlsFree(idx);
}

extern unsigned D_101A1428;
int __cdecl func_10181824(unsigned idx) {
    int (__stdcall *fn)(unsigned) = (int (__stdcall *)(unsigned))(D_1019A070 ^ D_101A1428);
    if (fn) return fn(idx);
    return TlsFree(idx);
}

