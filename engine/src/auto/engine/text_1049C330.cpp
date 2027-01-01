/* 11 functions from 0x1049C330 to 0x1049D2B7, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 15 (0x1049D020) ---
namespace rp_w15_1049D020 {
struct Sub { ~Sub(); };
struct S { int pad; Sub m; ~S() {} };
void _use(S* p) { p->~S(); }
}
