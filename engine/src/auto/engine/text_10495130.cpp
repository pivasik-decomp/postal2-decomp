/* 4 functions from 0x10495130 to 0x10495A52, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 101 (0x104957E0) ---
namespace w101_104957E0 {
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
    char pad268[0x268 - 0x241]; BYTE b268;
    char pad26c[0x26c - 0x269]; DWORD bf26c : 1;
    INT i270;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_104957E0(BYTE*, DWORD, INT*, void*, void*);
};
INT* __thiscall S::func_104957E0(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* Map, void* Ch) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, Map, Ch);
    if ((Flags & 0x800) && !(f240 & 2) && Role == 4 && (f2b & 1)) {
        if (b268 != ((S*)Recent)->b268) {
            static UProperty* sp1 = FindProp(&Cls, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (i270 != ((S*)Recent)->i270) {
            static UProperty* sp2 = FindProp(&Cls, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
        if (bf26c != ((S*)Recent)->bf26c) {
            static UProperty* sp3 = FindProp(&Cls, L"c", 0);
            *Ptr++ = sp3->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}
} // namespace w101_104957E0

// --- repacked from Worker 4 tcc Wave 101 (0x10495580) ---
namespace w101_10495580 {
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
    char pad2d0[0x2d0 - 0x241]; void* p2d0;
    BYTE b2d4;
    char pad2f4[0x2f4 - 0x2d5]; void* p2f4;
    INT* __thiscall SuperRepList(BYTE*, DWORD, INT*, void*, void*);
    INT* __thiscall func_10495580(BYTE*, DWORD, INT*, void*, void*);
};
INT* __thiscall S::func_10495580(BYTE* Recent, DWORD InLifetime, INT* Ptr, void* Map, void* Ch) {
    GUARD
    Ptr = SuperRepList(Recent, InLifetime, Ptr, Map, Ch);
    if ((Flags & 0x800) && (f240 & 2) && Role == 4 && (f2b & 1)) {
        if (NeqObj(p2d0, ((S*)Recent)->p2d0, Map, Ch)) {
            static UProperty* sp1 = FindProp(&Cls, L"a", 0);
            *Ptr++ = sp1->RepIndex;
        }
        if (NeqObj(p2f4, ((S*)Recent)->p2f4, Map, Ch)) {
            static UProperty* sp2 = FindProp(&Cls, L"b", 0);
            *Ptr++ = sp2->RepIndex;
        }
        if (b2d4 != ((S*)Recent)->b2d4) {
            static UProperty* sp3 = FindProp(&Cls, L"c", 0);
            *Ptr++ = sp3->RepIndex;
        }
    }
    return Ptr;
    UNGUARD
}
} // namespace w101_10495580
