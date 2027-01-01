/* 1 function from 0x1051C300 to 0x1051C450, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 64 (0x1051C300) ---
namespace w64_1051C300 {
typedef wchar_t TCHAR;
typedef unsigned char BYTE;
typedef int UBOOL;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct FVector { float x, y, z; };
struct UClass;
struct UObject {
    char pad[0x3c];
    BYTE b3c;
    __declspec(dllimport) UBOOL IsA(UClass* c) const;
};
extern UClass GCls42;
struct A42 { char pad[0x2b8]; int id; };
struct B42 { char pad[0x3d4]; int id; };
A42* __cdecl f_504F40(UObject* o);
B42* __cdecl f_4797D0(UObject* o);
struct S42 {
    char pad[0x3d4];
    int id;
    int fallback(FVector v, int flags, UObject* o);
    int f_R42(FVector v, int flags, UObject* o);
};
int S42::f_R42(FVector v, int flags, UObject* o) {
    GUARD
    if (id && o && (o->b3c == 0xb || o->IsA(&GCls42))) {
        int oid = 0;
        A42* a = f_504F40(o);
        if (a) {
            oid = a->id;
        } else {
            B42* b = f_4797D0(o);
            if (!b || !b->id) return fallback(v, flags, o);
            oid = b->id;
        }
        if (oid == id) return flags | 0x40;
    }
    return fallback(v, flags, o);
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
