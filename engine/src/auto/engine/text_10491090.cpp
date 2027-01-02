/* 2 functions from 0x10491090 to 0x104914D0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 96 (0x10491090) ---
namespace w96_10491090 {
typedef wchar_t TCHAR;
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct UProperty {
    char pad[0x46];
    WORD RepIndex;
};

struct UClass { int x; };
extern UClass D_107C1CC0;
extern DWORD D_107C2148;
extern UProperty* __cdecl func_10488DA0(UClass*, const TCHAR*, INT);

struct S {
    char pad2b[0x2b];
    BYTE f2b;
    char pad3d[0x3d - 0x2c];
    BYTE Role;
    char pad240[0x240 - 0x3e];
    BYTE f240;
    char pad2c8[0x2c8 - 0x241];
    INT v2c8;
    INT v2cc;
    INT* __thiscall SuperRepList( BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10491090(BYTE*, DWORD, INT*, void*, void*);
};

INT* __thiscall S::func_10491090(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* PackageMap, void* Channel) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, PackageMap, Channel);
    if ((D_107C2148 & 0x800) && (f240 & 2) && Role == 4 && (f2b & 1)) {
        if (v2cc != ((S*)Recent)->v2cc) {
            static UProperty* sp1 = func_10488DA0(&D_107C1CC0, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (v2c8 != ((S*)Recent)->v2c8) {
            static UProperty* sp2 = func_10488DA0(&D_107C1CC0, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}

#undef GUARD
#undef UNGUARD
}

// --- repacked from Worker 4 tcc Wave 102 (0x10491260) ---
namespace w102_10491260 {
typedef wchar_t TCHAR; typedef int INT; typedef unsigned int DWORD; typedef unsigned short WORD; typedef unsigned char BYTE;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct UProperty { char pad[0x46]; WORD RepIndex; };
struct UClass { int x; };
extern UClass Cls; extern DWORD Flags;
extern UProperty* __cdecl FindProp(UClass*, const TCHAR*, INT);
extern INT __cdecl NeqObj(void*, void*, void*, void*);
struct S {
    char pad2b[0x2b]; BYTE f2b;
    char pad3d[0x3d - 0x2c]; BYTE Role;
    char pad240[0x240 - 0x3e]; BYTE f240;
    char pad268[0x268 - 0x241]; void* p268;
    char pad35c[0x35c - 0x26c]; void* p35c;
    void* p360;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10491260(BYTE*, DWORD, INT*, void*, void*);
};
INT* __thiscall S::func_10491260(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* Map, void* Ch) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, Map, Ch);
    if ((Flags & 0x800) && (f2b & 1) && Role == 4) {
        if (NeqObj(p35c, ((S*)Recent)->p35c, Map, Ch)) {
            static UProperty* sp1 = FindProp(&Cls, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (NeqObj(p268, ((S*)Recent)->p268, Map, Ch)) {
            static UProperty* sp2 = FindProp(&Cls, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
        if (f240 & 2) {
            if (NeqObj(p360, ((S*)Recent)->p360, Map, Ch)) {
                static UProperty* sp3 = FindProp(&Cls, L"c", 0);
                *Ptr++ = sp3->RepIndex;
            }
        }
    }
    return Ptr;
    UNGUARD
}
} // namespace w102_10491260
