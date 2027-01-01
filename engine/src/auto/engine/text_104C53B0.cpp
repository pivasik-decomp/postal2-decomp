/* 3 functions from 0x104C53B0 to 0x104C57C5, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 45 (0x104C53B0) ---
namespace w45_104C53B0 {
struct Del { virtual void v0(); virtual void v1(); virtual void v2(); virtual void dtor(int); };
struct Sub { char pad[0x3c]; Del* d; };
struct S { char pad[0x38]; Del* d2; char pad2[0xd4]; Sub* sub; void __thiscall h(); void f(); };
void S::f() { try { h(); if (sub && sub->d) { Del* p = sub->d; p->dtor(1); sub->d = 0; } if (d2) { d2->dtor(1); d2 = 0; } } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w45_104C53B0"); throw; } }
}
