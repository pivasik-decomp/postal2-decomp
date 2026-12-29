/* 206 functions from 0x10718640 to 0x10718FF7, found by Ghidra. */
#include "common.h"

extern "C" int func_10718640(void) {
    extern int D_10732E28;
    return (int)&D_10732E28;
}

extern "C" void func_10718FCA(void) {
    int func_10719802(...);
    func_10719802(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_10718FD3(int x) {
    int func_10718F2A(int);
    return (func_10718F2A(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_1073378C;
extern void* D_1073377C;
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10718EEE() {
 if (D_1073378C) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_1073377C=D_1073378C=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

#pragma optimize("y", off)
extern "C" void func_10719778(void);
int func_10718E77(int** p) {
    if (**p != 0xe06d7363) return 0;
    func_10719778();
}
#pragma optimize("", on)

extern "C" unsigned D_1072F0B0;
extern "C" void func_107190AD(void);
extern "C" __declspec(naked) void __fastcall func_10718FE8(unsigned cookie) {
    __asm {
        cmp ecx, dword ptr [D_1072F0B0]
        jne short fail
        rep ret
    fail:
        jmp func_107190AD
    }
}

// Batch 23 Stream 1: 6B ff 25 free/static UE2 C++ import thunks
class FArchive;
class FString;
class FCompactIndex;
struct FFrame;
class FOutputDevice;
class UClass;
class UPackage;
class FName { public: int i; };

class UObject {
public:
    __declspec(dllimport) static const wchar_t* __cdecl StaticConfigName(void);
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
    __declspec(dllimport) static UPackage* __cdecl GetTransientPackage(void);
    typedef void (UObject::*NativeFn)(FFrame&, void* const);
};

__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
__declspec(dllimport) const wchar_t* __cdecl appCmdLine(void);
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t*, char*);
__declspec(dllimport) const wchar_t* __cdecl appFromAnsi(const char*, wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appStrlen(const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t*, int);
__declspec(dllimport) int __cdecl appAtoi(const wchar_t*);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, wchar_t*, int);
__declspec(dllimport) int __cdecl ParseParam(const wchar_t*, const wchar_t*);
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FString&);
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive&, FCompactIndex&);
__declspec(dllimport) unsigned char __cdecl GRegisterNative(int, const UObject::NativeFn&);
__declspec(dllimport) void __cdecl appMemset(void*, int, int);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, int&);
__declspec(dllimport) int __cdecl ParseToken(const wchar_t*&, FString&, int);
__declspec(dllimport) int __cdecl ParseToken(const wchar_t*&, wchar_t*, int, int);

#pragma optimize("y", on)
extern "C" {
    void __cdecl func_107186F4(const char* a, const char* b, int c) { appFailAssert(a, b, c); }
    const wchar_t* __cdecl func_10718706(void) { return appCmdLine(); }
    const char* __cdecl func_1071870C(const wchar_t* a, char* b) { return appToAnsi(a, b); }
    const wchar_t* __cdecl func_10718712(const char* a, wchar_t* b) { return appFromAnsi(a, b); }
    wchar_t* __cdecl func_10718718(wchar_t* a, const wchar_t* b) { return appStrcpy(a, b); }
    int __cdecl func_1071871E(const wchar_t* a) { return appStrlen(a); }
    wchar_t* __cdecl func_10718724(const wchar_t* a, int b) { return appStrchr(a, b); }
    int __cdecl func_1071872A(const wchar_t* a) { return appAtoi(a); }
    int __cdecl func_10718730(const wchar_t* a, const wchar_t* b, wchar_t* c, int d) { return Parse(a, b, c, d); }
    int __cdecl func_10718736(const wchar_t* a, const wchar_t* b) { return ParseParam(a, b); }
    FArchive& __cdecl func_10718742(FArchive& a, FString& b) { return operator<<(a, b); }
    FArchive& __cdecl func_10718748(FArchive& a, FCompactIndex& b) { return operator<<(a, b); }
    const wchar_t* __cdecl func_107187E4(void) { return UObject::StaticConfigName(); }
    void __cdecl func_107187EA(void* a, unsigned int b) { UObject::operator delete(a, b); }
    unsigned char __cdecl func_107189D0(int a, const UObject::NativeFn& b) { return GRegisterNative(a, b); }
    void __cdecl func_107189D6(void* a, int b, int c) { appMemset(a, b, c); }
    int __cdecl func_107189E8(const wchar_t* a, const wchar_t* b, int& c) { return Parse(a, b, c); }
    UPackage* __cdecl func_107189EE(void) { return UObject::GetTransientPackage(); }
    int __cdecl func_10718A0C(const wchar_t*& a, FString& b, int c) { return ParseToken(a, b, c); }
    int __cdecl func_10718A9C(const wchar_t*& a, wchar_t* b, int c, int d) { return ParseToken(a, b, c, d); }
}
#pragma optimize("", on)
