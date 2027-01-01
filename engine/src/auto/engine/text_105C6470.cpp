/* 10 functions from 0x105C6470 to 0x105C6C53, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x105C6B80) ---
namespace w43_105C6B80 {
struct V { virtual void v0(); };
struct Inner { char pad[0x10]; V v; };
struct Obj { char pad[0x7c]; unsigned int flags; char pad2[0x28]; Inner* inner; };
struct C { void __thiscall do_it(); };
void __stdcall f(Obj* o, C* c) { try { if (!(o->flags & 0x40)) o->inner->v.v0(); c->do_it(); o->flags |= 0x80; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_105C6B80"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 51 (0x105C6A80) ---
namespace w51_105C6A80 {
struct Inner {
    virtual void v0();
};
struct Obj {
    unsigned char p0[0x7c];
    unsigned char Flags;
    unsigned char p1[0xa8 - 0x7d];
    unsigned char* Base;
};
extern Obj* G1;
extern Obj* G2;
struct S {
    int __fastcall fn(int, Obj**, Obj**);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int __fastcall S::fn(int, Obj** Out1, Obj** Out2) {
    try {
        *Out2 = G1;
        if (!*Out2) return 0;
        *Out1 = G2;
        if (!*Out1) return 0;
        if (!((*Out1)->Flags & 0x40)) {
            ((Inner*)((*Out1)->Base + 0x10))->v0();
        }
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_105C6A80");
        throw;
    }
}
}
