/* 3 functions from 0x104BA4C0 to 0x104BA730, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104BA640) ---
namespace w59_104BA640 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FName {
    int idx;
    __declspec(dllimport) FName(int e);
    FName(const FName& o) : idx(o.idx) {}
};
struct UObject { __declspec(dllimport) UObject* GetOuter() const; };
struct Sub { unsigned char pad[0x54]; void* owner; };
struct UClass { int x; };
extern UClass GCls;
Sub* __cdecl create(UClass* cls, UObject* outer, FName name, int flags);
struct S : public UObject {
    unsigned char pad[0x34c];
    Sub* p34c;
    Sub* f();
};
Sub* S::f() {
    try {
        if (!p34c) {
            p34c = create(&GCls, GetOuter(), FName(0), 0);
            p34c->owner = this;
        }
        return p34c;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
