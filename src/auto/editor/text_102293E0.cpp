#include "common.h"
struct Inner { int x; ~Inner(); };
struct S { unsigned char pad[0x20]; Inner m; };
extern "C" void __cdecl func_102293E0(S* p) {
    p->~S();
}
