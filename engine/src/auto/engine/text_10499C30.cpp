/* 6 functions from 0x10499C30 to 0x1049A281, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 50 (0x10499C30) ---
namespace w50_10499C30 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Item {
    __declspec(noinline) void det(void*);
    __declspec(noinline) void att(void*);
};
void Item::det(void* p) { static volatile void* v; v = p; }
void Item::att(void* p) { static volatile void* v; v = p; }
struct S {
    char pad0[0x28];
    unsigned int flags;
    char pad1[0x48];
    Item* it;
    void f(Item* n);
};
void S::f(Item* n) {
    try {
        if (it) it->det(this);
        it = n;
        if (it) it->att(this);
        flags |= 0x1000000;
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 57 (0x10499F50) ---
namespace w57_10499F50 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UClass;
extern UClass GCls;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct S : public UObject {
    unsigned char pad0[0x28];
    unsigned int flags;
    unsigned char pad1[0x3f - 0x2c];
    unsigned char role;
    unsigned char pad2[0x150 - 0x40];
    void* p150;
    unsigned char pad3[0x19c - 0x154];
    unsigned int f19c;
    unsigned char pad4[0x1c4 - 0x1a0];
    unsigned int f1c4;
    int check(S* other);
    int f(S* other, unsigned long TraceFlags);
};
int S::f(S* other, unsigned long TraceFlags) {
    try {
        if (other && (other->flags & 0x200000))
            return 0;
        if ((flags & 0x200000) && other && !other->IsA(&GCls))
            return 0;
        if (TraceFlags & 0x8000)
            return (flags >> 18) & 1;
        if ((TraceFlags & 0x2000) && p150 && role == 8)
            return 1;
        if (TraceFlags & 0x100)
            return (f19c >> 1) & 1;
        if (flags & 0x20000)
            return (TraceFlags & 0x80);
        if (!(TraceFlags & 0x10))
            return 0;
        if (TraceFlags & 0x20) {
            if (f1c4 & 0x10) return 1;
            if ((f1c4 & 0x04) && (f1c4 & 0x08)) return 1;
            return 0;
        }
        if (!(TraceFlags & 0x40))
            return 1;
        if (other && other->check(this))
            return 1;
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 79 (0x10499D00) ---
namespace w79_10499D00 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FOutputDevice {
    __declspec(dllimport) void Logf(int Name, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct UObject {
    virtual void v0();
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str) const;
};
struct AObj;
struct OtherObj {
    char pad[0x30];
    AObj* Owner;
};
extern "C" int __cdecl func_10488D10(OtherObj*);
struct AObj : public UObject {
    char pad[0x3ac - 4];
    OtherObj* Child;
    void func_1046AD70();
    void func_10499D00(OtherObj* Other);
};

void AObj::func_10499D00(OtherObj* Other) {
    try {
        if (!Other)
            appFailAssert("Other", "File.cpp", 0x452);
        if (Other->Owner)
            Other->Owner->Child = 0;
        Child = Other;
        Other->Owner = this;
        if (func_10488D10(Other))
            func_1046AD70();
        GLog->Logf(0x2f8, L"%s", GetFullName(0));
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"AObj::func_10499D00");
        throw;
    }
}
} // namespace w79_10499D00
