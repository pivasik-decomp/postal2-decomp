/* 3 functions from 0x10534790 to 0x10535310, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x10534790) ---
namespace w38_10534790 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Big { int d[7]; };
struct Sub { char pad[0x348]; Big b; };
struct S {
    Big fn(Sub* sub) {
        try { return sub->b; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
Big call_it(S* s, Sub* sub) { return s->fn(sub); }
}

// --- repacked from Worker 4 tcc Wave 62 (0x10535240) ---
namespace w62_10535240 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
struct FName {
    int idx;
    __declspec(dllimport) FName(EName);
    FName(const FName& o) : idx(o.idx) {}
};
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern void* GStaticObj;
extern int GClass;
void* __cdecl CreateObj(void* cls, int flags, FName name, void* outer);
void* __fastcall func_10535240(void*, int) {
    try {
        if (!GStaticObj)
            GStaticObj = CreateObj(&GClass, -1, FName(NAME_None), 0);
        return GStaticObj;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}
