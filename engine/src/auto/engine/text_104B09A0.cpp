/* 3 functions from 0x104B09A0 to 0x104B0C1B, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104B09A0) ---
namespace w59_104B09A0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct UClass;
struct UObject {
    __declspec(dllimport) UClass* GetClass() const;
    __declspec(dllimport) static void __cdecl ResetConfig(UClass* C);
};
struct FFrame {
    unsigned char pad[8];
    UObject* Object;
    unsigned char* Code;
};
extern __declspec(dllimport) void (UObject::*GNatives[])(FFrame&, void* const);
struct Outer {
    unsigned char pad[0x68];
    UObject* sub;
};
Outer* __cdecl find(int id);
struct S {
    unsigned char pad[0x3ac];
    int id;
    void f(FFrame& Stack, void* const Result);
};
void S::f(FFrame& Stack, void* const Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        Outer* o = find(id);
        if (o && o->sub)
            UObject::ResetConfig(o->sub->GetClass());
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
