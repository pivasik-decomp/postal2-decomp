/* 6 functions from 0x104F1720 to 0x104F1BDB, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104F1900) ---
namespace w43_104F1900 {
struct S { char pad[0x38]; void* cur; int idx; void** arr; int num; void __thiscall helper(); void f(); };
void S::f() { try { helper(); cur = (idx >= 0 && idx < num) ? arr[idx] : 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104F1900"); throw; } }
}
