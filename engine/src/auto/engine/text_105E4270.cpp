/* 5 functions from 0x105E4270 to 0x105E4C40, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 3 (0x105E4A70) ---
namespace c2w3_105e4a70 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FArchive4A70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive4A70& operator<<(void*& O);
};
struct FBase4A70 {
    void Serialize(FArchive4A70& Ar);
};
struct C4A70 : public FBase4A70 {
    char pad0[0xB0];
    void* ObjA;
    char pad1[0xE8C - 0xB4];
    void* Objs[0x3FF];
    char pad2[0x3EC4 - (0xE8C + 0x3FF * 4)];
    void* ObjB;
    void target_fn(FArchive4A70& Ar);
};
void C4A70::target_fn(FArchive4A70& Ar) {
    guard(C4A70::target_fn);
    FBase4A70::Serialize(Ar);
    Ar << ObjA;
    for (int i = 0; i < 0x3FF; i++)
        Ar << Objs[i];
    Ar << ObjB;
    unguard("C4A70::target_fn");
}
} // namespace c2w3_105e4a70

// --- repacked from Worker 2 c2_top Wave 3 (0x105E4B70) ---
namespace c2w3_105e4b70 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FIface4B70 { virtual void Call(int a, int b); };
struct FSub4B70 {
    char pad0[0x30];
    int Flag;
    char pad1[0x30];
    FIface4B70 Iface;
};
struct C4B70 {
    char pad[0xE64];
    FSub4B70* Sub;
    void target_fn(int a, int b);
};
void C4B70::target_fn(int a, int b) {
    guard(C4B70::target_fn);
    if (Sub && !Sub->Flag)
        Sub->Iface.Call(a, b);
    unguard("C4B70::target_fn");
}
} // namespace c2w3_105e4b70
