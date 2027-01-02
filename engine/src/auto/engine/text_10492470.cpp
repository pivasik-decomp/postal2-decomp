/* 3 functions from 0x10492470 to 0x10492D20, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 96 (0x10492660) ---
namespace w96_10492660 {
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
extern UClass D_107B6798;
extern DWORD D_107B6C20;
extern UProperty* __cdecl func_10488DA0(UClass*, const TCHAR*, INT);
extern INT __cdecl func_10496640(void*, void*, void*, void*);

struct S {
    char pad2b[0x2b];
    BYTE f2b;
    char pad3d[0x3d - 0x2c];
    BYTE Role;
    char pad2c0[0x2c0 - 0x3e];
    INT v2c0;
    char pad34c[0x34c - 0x2c4];
    void* v34c;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10492660(BYTE*, DWORD, INT*, void*, void*);
};

INT* __thiscall S::func_10492660(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* PackageMap, void* Channel) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, PackageMap, Channel);
    if ((D_107B6C20 & 0x800) && Role == 4 && (f2b & 1)) {
        if (func_10496640(v34c, ((S*)Recent)->v34c, PackageMap, Channel)) {
            static UProperty* sp1 = func_10488DA0(&D_107B6798, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (v2c0 != ((S*)Recent)->v2c0) {
            static UProperty* sp2 = func_10488DA0(&D_107B6798, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}

#undef GUARD
#undef UNGUARD
}

// --- repacked from Worker 4 tcc Wave 96 (0x10492470) ---
namespace w96_10492470 {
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
extern UClass D_107BBD28;
extern DWORD D_107BC1B0;
extern UProperty* __cdecl func_10488DA0(UClass*, const TCHAR*, INT);
extern INT __cdecl func_10496640(void*, void*, void*, void*);

struct S {
    char pad2b[0x2b];
    BYTE f2b;
    char pad3d[0x3d - 0x2c];
    BYTE Role;
    char pad240[0x240 - 0x3e];
    BYTE f240;
    char pad274[0x274 - 0x241];
    INT v274;
    char pad288[0x288 - 0x278];
    void* v288;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10492470(BYTE*, DWORD, INT*, void*, void*);
};

INT* __thiscall S::func_10492470(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* PackageMap, void* Channel) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, PackageMap, Channel);
    if ((D_107BC1B0 & 0x800) && (f240 & 2) && Role == 4 && (f2b & 1)) {
        if (func_10496640(v288, ((S*)Recent)->v288, PackageMap, Channel)) {
            static UProperty* sp1 = func_10488DA0(&D_107BBD28, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (v274 != ((S*)Recent)->v274) {
            static UProperty* sp2 = func_10488DA0(&D_107BBD28, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}

#undef GUARD
#undef UNGUARD
}
