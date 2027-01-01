/* 2 functions from 0x104F90C0 to 0x104F91C0, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104F90C0) ---
namespace w43_104F90C0 {
struct S { char pad[0x9c]; int num; void __thiscall helper(int, int); void f(int a); };
void S::f(int a) { try { for (int i = 0; i < num; i++) helper(i, a); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104F90C0"); throw; } }
}
