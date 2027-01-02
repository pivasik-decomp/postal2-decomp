/* 3 functions from 0x10494260 to 0x10495130, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 96 (0x10494F70) ---
namespace w96_10494F70 {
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
extern UClass D_107C9A88;
extern DWORD D_107C9F10;
extern UProperty* __cdecl func_10488DA0(UClass*, const TCHAR*, INT);

struct S {
    char pad3d[0x3d];
    BYTE Role;
    char pad28c[0x28c - 0x3e];
    INT v28c;
    char pad29c[0x29c - 0x290];
    BYTE v29c;
    INT* __thiscall SuperRepList( BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10494F70(BYTE*, DWORD, INT*, void*, void*);
};

INT* __thiscall S::func_10494F70(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* PackageMap, void* Channel) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, PackageMap, Channel);
    if ((D_107C9F10 & 0x800) && Role == 4) {
        if (v29c != ((S*)Recent)->v29c) {
            static UProperty* sp1 = func_10488DA0(&D_107C9A88, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (v28c != ((S*)Recent)->v28c) {
            static UProperty* sp2 = func_10488DA0(&D_107C9A88, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}

#undef GUARD
#undef UNGUARD
}

// --- repacked from Worker 4 tcc Wave 101 (0x10494D30) ---
namespace w101_10494D30 {
typedef wchar_t TCHAR; typedef int INT; typedef unsigned int DWORD; typedef unsigned short WORD; typedef unsigned char BYTE;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct UProperty { char pad[0x46]; WORD RepIndex; };
struct UClass { int x; };
extern UClass Cls; extern DWORD Flags;
extern UProperty* __cdecl FindProp(UClass*, const TCHAR*, INT);
struct S {
    char pad2b[0x2b]; BYTE f2b;
    char pad3d[0x3d - 0x2c]; BYTE Role;
    char pad240[0x240 - 0x3e]; BYTE f240;
    char pad2c8[0x2c8 - 0x241]; INT i2c8;
    DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10494D30(BYTE*, DWORD, INT*, void*, void*);
};
INT* __thiscall S::func_10494D30(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* Map, void* Ch) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, Map, Ch);
    if ((Flags & 0x800) && (f240 & 2) && Role == 4 && (f2b & 1)) {
        if (b2 != ((S*)Recent)->b2) {
            static UProperty* sp1 = FindProp(&Cls, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (b3 != ((S*)Recent)->b3) {
            static UProperty* sp2 = FindProp(&Cls, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
        if (i2c8 != ((S*)Recent)->i2c8) {
            static UProperty* sp3 = FindProp(&Cls, L"c", 0);
            *Ptr++ = sp3->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}
} // namespace w101_10494D30
