/* 4 functions from 0x104D0E40 to 0x104D12E6, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 18 (0x104D0E40) ---
namespace rp_w18_104D0E40 {
struct __declspec(dllimport) FString { int a,b,c; ~FString(); };
struct SubInner { int x; ~SubInner(); };
struct Sub { SubInner inner; ~Sub() {} };
struct D1 { int v; FString s; Sub sub; ~D1() {} };
struct D2 { int v; FString s; Sub sub; ~D2() {} };
void call_d1(D1* p) { p->~D1(); }
void call_d2(D2* p) { p->~D2(); }
}
