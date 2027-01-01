/* 7 functions from 0x105E7950 to 0x105E8930, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 3 (0x105E86E0) ---
namespace c2w3_105e86e0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FElem68 { char d[68]; };
struct FSub86E0 { char pad[0x28]; FElem68* Items; };
struct FArg86E0 { char pad[0xB0]; FSub86E0* Sub; };
struct C86E0 {
    char pad[0x28];
    FArg86E0* A;
    int B;
    FElem68* C;
    void target_fn(FArg86E0* a, int b, int c, int d);
};
void C86E0::target_fn(FArg86E0* a, int b, int c, int d) {
    guard(C86E0::target_fn);
    A = a;
    B = b;
    C = &a->Sub->Items[b];
    unguard("C86E0::target_fn");
}
} // namespace c2w3_105e86e0

// --- repacked from Worker 2 c2_top Wave 4 (0x105E87B0) ---
namespace c2w4_105e87b0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FAr87B0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FAr87B0& operator<<(void*& O);
};
struct FBase87B0 { void Serialize(FAr87B0& Ar); };
struct C87B0 : public FBase87B0 {
    char pad[0x454];
    void* Ref;
    void target_fn(FAr87B0& Ar);
};
void C87B0::target_fn(FAr87B0& Ar) {
    guard(C87B0::target_fn);
    FBase87B0::Serialize(Ar);
    Ar << Ref;
    unguard("C87B0::target_fn");
}
} // namespace c2w4_105e87b0

// --- repacked from Worker 2 c2_top Wave 4 (0x105E8870) ---
namespace c2w4_105e8870 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FAr8870 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FAr8870& operator<<(void*& O);
};
class __declspec(dllimport) UObject {
public:
    virtual void Serialize(FAr8870& Ar);
};
struct C8870 : public UObject {
    char pad[0x24];
    void* Ref;
    void target_fn(FAr8870& Ar);
};
void C8870::target_fn(FAr8870& Ar) {
    guard(C8870::target_fn);
    UObject::Serialize(Ar);
    Ar << Ref;
    unguard("C8870::target_fn");
}
} // namespace c2w4_105e8870

// --- repacked from Worker 2 c2_top Wave 4 (0x105E8100) ---
namespace c2w4_105e8100 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t* Dest, const wchar_t* Src);
struct C8100 {
    char pad[0x248];
    wchar_t Str[256];
    void target_fn(const wchar_t* Src);
};
void C8100::target_fn(const wchar_t* Src) {
    guard(C8100::target_fn);
    appStrcpy(Str, Src);
    unguard("C8100::target_fn");
}
} // namespace c2w4_105e8100
