/* 146 functions from 0x1091A398 to 0x1091B077, found by Ghidra. */
extern "C" int D_10953BB4;
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent(void);
extern "C" void __cdecl __crt_debugger_hook(int);
extern "C" int __cdecl ___crtUnhandledException(int);
extern "C" void __cdecl ___crtTerminateProcess(unsigned int);

#include "common.h"

extern "C" void func_1091AD20(void) {
    int _unlock(...);
    _unlock(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_1091AC80(int);
extern "C" int func_1091AD29(int x) {

    return (func_1091AC80(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" __declspec(noreturn) void __cdecl func_1091AE82(unsigned int);
#pragma optimize("", off)
extern "C" void func_1091AE76(void) {
    func_1091AE82(8);
}
#pragma optimize("", on)

extern "C" int D_1092B0A0;
extern "C" void func_1091AD7B(void);
void __fastcall func_1091B068(int cookie) {
    if (cookie != D_1092B0A0) func_1091AD7B();
}

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* D_10953C1C;
extern "C" void* D_10953C0C;
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1091AC44() {
 if (D_10953C1C) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_10953C0C=D_10953C1C=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int (__stdcall* _imp__IsDebuggerPresent)(void);
extern "C" int D_10953BB4;
extern "C" void __cdecl _crt_debugger_hook(int);
extern "C" void __cdecl __crtUnhandledException(unsigned int);
extern "C" void __cdecl __crtTerminateProcess(unsigned int);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1091AD3E(unsigned int code) {
    D_10953BB4 = _imp__IsDebuggerPresent();
    _crt_debugger_hook(1);
    __crtUnhandledException(code);
    if (!D_10953BB4)
        _crt_debugger_hook(1);
    __crtTerminateProcess(0xC0000409u);
}
#pragma optimize("", on)

/* batch13_stream1: GS-failure clones */
extern "C" int __stdcall IsProcessorFeaturePresent(unsigned int);
extern "C" int D_10953998;
extern "C" int D_10953994;
extern "C" int D_10953990;
extern "C" int D_1095398C;
extern "C" int D_10953988;
extern "C" int D_10953984;
extern "C" short D_109539B0;
extern "C" short D_109539A4;
extern "C" short D_10953980;
extern "C" short D_1095397C;
extern "C" short D_10953978;
extern "C" short D_10953974;
extern "C" int D_109539A8;
extern "C" int D_1095399C;
extern "C" int D_109539A0;
extern "C" int D_109539AC;
extern "C" int D_109538E8;
extern "C" int D_109538A4;
extern "C" int D_10953898;
extern "C" int D_1095389C;
extern "C" int D_109538A8;
extern "C" int D_109538AC[];
extern "C" int D_1092B0A4;
extern "C" int D_10925974;
extern "C" int D_109538B0[];

#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1091AD7B(void) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x324
        push 0x17
        call IsProcessorFeaturePresent
        test eax, eax
        je skip_ff
        push 2
        pop ecx
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10953998, eax
        mov dword ptr D_10953994, ecx
        mov dword ptr D_10953990, edx
        mov dword ptr D_1095398C, ebx
        mov dword ptr D_10953988, esi
        mov dword ptr D_10953984, edi
        mov word ptr D_109539B0, ss
        mov word ptr D_109539A4, cs
        mov word ptr D_10953980, ds
        mov word ptr D_1095397C, es
        mov word ptr D_10953978, fs
        mov word ptr D_10953974, gs
        pushfd
        pop dword ptr D_109539A8
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1095399C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_109539A0, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_109539AC, eax
        mov eax, dword ptr [ebp-0x324]
        mov dword ptr D_109538E8, 0x10001
        mov eax, dword ptr D_109539A0
        mov dword ptr D_109538A4, eax
        mov dword ptr D_10953898, 0xc0000409
        mov dword ptr D_1095389C, 1
        mov dword ptr D_109538A8, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov dword ptr D_109538AC[eax], 2
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr D_1092B0A0
        mov dword ptr [ebp+eax-0x8], ecx
        push 4
        pop eax
        shl eax, 0
        mov ecx, dword ptr D_1092B0A4
        mov dword ptr [ebp+eax-0x8], ecx
        push offset D_10925974
        call func_1091AD3E
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(noreturn) __declspec(naked) void __cdecl func_1091AE82(unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x31c
        push 0x17
        call IsProcessorFeaturePresent
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10953998, eax
        mov dword ptr D_10953994, ecx
        mov dword ptr D_10953990, edx
        mov dword ptr D_1095398C, ebx
        mov dword ptr D_10953988, esi
        mov dword ptr D_10953984, edi
        mov word ptr D_109539B0, ss
        mov word ptr D_109539A4, cs
        mov word ptr D_10953980, ds
        mov word ptr D_1095397C, es
        mov word ptr D_10953978, fs
        mov word ptr D_10953974, gs
        pushfd
        pop dword ptr D_109539A8
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1095399C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_109539A0, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_109539AC, eax
        mov eax, dword ptr [ebp-0x31c]
        mov eax, dword ptr D_109539A0
        mov dword ptr D_109538A4, eax
        mov dword ptr D_10953898, 0xc0000409
        mov dword ptr D_1095389C, 1
        mov dword ptr D_109538A8, 1
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_109538AC[eax], ecx
        push offset D_10925974
        call func_1091AD3E
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)


#pragma optimize("", off)
extern "C" __declspec(naked) void __cdecl func_1091AF52(unsigned int, unsigned int, void**) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x320
        push 0x17
        call IsProcessorFeaturePresent
        test eax, eax
        je skip_ff
        mov ecx, dword ptr [ebp+0x8]
        _emit 0xcd
        _emit 0x29
    skip_ff:
        mov dword ptr D_10953998, eax
        mov dword ptr D_10953994, ecx
        mov dword ptr D_10953990, edx
        mov dword ptr D_1095398C, ebx
        mov dword ptr D_10953988, esi
        mov dword ptr D_10953984, edi
        mov word ptr D_109539B0, ss
        mov word ptr D_109539A4, cs
        mov word ptr D_10953980, ds
        mov word ptr D_1095397C, es
        mov word ptr D_10953978, fs
        mov word ptr D_10953974, gs
        pushfd
        pop dword ptr D_109539A8
        mov eax, dword ptr [ebp+0x0]
        mov dword ptr D_1095399C, eax
        mov eax, dword ptr [ebp+0x4]
        mov dword ptr D_109539A0, eax
        lea eax, [ebp+0x8]
        mov dword ptr D_109539AC, eax
        mov eax, dword ptr [ebp-0x320]
        mov eax, dword ptr D_109539A0
        mov dword ptr D_109538A4, eax
        mov dword ptr D_10953898, 0xc0000409
        mov dword ptr D_1095389C, 1
        cmp dword ptr [ebp+0xc], 0
        jbe skip_zero
        cmp dword ptr [ebp+0x10], 0
        jne skip_zero
        and dword ptr [ebp+0xc], 0
    skip_zero:
        cmp dword ptr [ebp+0xc], 0xe
        jbe skip_dec
        mov eax, dword ptr [ebp+0xc]
        dec eax
        mov dword ptr [ebp+0xc], eax
    skip_dec:
        mov eax, dword ptr [ebp+0xc]
        inc eax
        mov dword ptr D_109538A8, eax
        push 4
        pop eax
        imul eax, eax, 0
        mov ecx, dword ptr [ebp+0x8]
        mov dword ptr D_109538AC[eax], ecx
        and dword ptr [ebp-0x4], 0
        jmp loop_cond
    loop_inc:
        mov eax, dword ptr [ebp-0x4]
        inc eax
        mov dword ptr [ebp-0x4], eax
    loop_cond:
        mov eax, dword ptr [ebp-0x4]
        cmp eax, dword ptr [ebp+0xc]
        jae loop_end
        mov eax, dword ptr [ebp-0x4]
        mov ecx, dword ptr [ebp-0x4]
        mov edx, dword ptr [ebp+0x10]
        mov ecx, dword ptr [edx+ecx*4]
        mov dword ptr D_109538B0[eax*4], ecx
        jmp loop_inc
    loop_end:
        push offset D_10925974
        call func_1091AD3E
        mov esp, ebp
        pop ebp
        ret
    }
}
#pragma optimize("", on)

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl CreateThread(void);
    __declspec(dllimport) void __cdecl GetCurrentThreadId(void);
    __declspec(dllimport) void __cdecl CloseHandle(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1091AA52(void) { CreateThread(); }
    void __cdecl func_1091AA5E(void) { GetCurrentThreadId(); }
    void __cdecl func_1091AA94(void) { CloseHandle(); }
}
#pragma optimize("", on)

// Batch 23 Stream 1: 6B ff 25 free/static UE2 C++ import thunks
class FName { public: int i; };
class FString;
class FOutputDevice;
class FFileManager;
class UPackage;
class UPackageMap;

class UObject {
public:
    __declspec(dllimport) static class UClass* __cdecl StaticLoadClass(class UClass*, UObject*, const wchar_t*, const wchar_t*, unsigned long, UPackageMap*);
    __declspec(dllimport) static UPackage* __cdecl GetTransientPackage(void);
};
class UPackage {
public:
    __declspec(dllimport) static class UClass* __cdecl StaticClass(void);
};
class UClass {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass(void);
};
class UExporter {
public:
    __declspec(dllimport) static void __cdecl ExportToOutputDevice(UObject*, UExporter*, FOutputDevice&, const wchar_t*, int);
};
class URenderDevice {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass(void);
};
class AActor {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass(void);
};
class UEngine {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass(void);
};

__declspec(dllimport) char* __cdecl winToANSI(char*, const wchar_t*, int);
__declspec(dllimport) int __cdecl winGetSizeANSI(const wchar_t*);
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
__declspec(dllimport) const wchar_t* __cdecl appGetSystemErrorMessage(int);
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const wchar_t*, const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const char*, const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* __cdecl appCmdLine(void);
__declspec(dllimport) const wchar_t* __cdecl appBaseDir(void);
__declspec(dllimport) const wchar_t* __cdecl appTimestamp(void);
__declspec(dllimport) const wchar_t* __cdecl appFromAnsi(const char*, wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appStrlen(const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrstr(const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t*, int);
__declspec(dllimport) wchar_t* __cdecl appStrcat(wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appStrcmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrncpy(wchar_t*, const wchar_t*, int);
__declspec(dllimport) wchar_t* __cdecl appStrncat(wchar_t*, const wchar_t*, int);
__declspec(dllimport) const wchar_t* __cdecl appStrfind(const wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appAtoi(const wchar_t*);
__declspec(dllimport) float __cdecl appAtof(const wchar_t*);
__declspec(dllimport) int __cdecl appGetVarArgs(wchar_t*, int, const wchar_t*&);
__declspec(dllimport) int __cdecl ParseCommand(const wchar_t**, const wchar_t*);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, FName&);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, wchar_t*, int);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, unsigned char&);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, FString&);
__declspec(dllimport) int __cdecl ParseObject(const wchar_t*, const wchar_t*, UClass*, UObject*&, UObject*);
__declspec(dllimport) int __cdecl ParseParam(const wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appRand(void);
__declspec(dllimport) int __cdecl appLoadFileToString(FString&, const wchar_t*, FFileManager*);
__declspec(dllimport) int __cdecl appSaveStringToFile(const FString&, const wchar_t*, FFileManager*);

#pragma optimize("y", on)
extern "C" {
    char* __cdecl func_1091A6F2(char* a, const wchar_t* b, int c) { return winToANSI(a, b, c); }
    int __cdecl func_1091A6F8(const wchar_t* a) { return winGetSizeANSI(a); }
    void __cdecl func_1091A764(const char* a, const char* b, int c) { appFailAssert(a, b, c); }
    const wchar_t* __cdecl func_1091A770(int a) { return appGetSystemErrorMessage(a); }
    const wchar_t* __cdecl func_1091A788(const wchar_t* a, const wchar_t* b, const wchar_t* c) { return LocalizeError(a, b, c); }
    const wchar_t* __cdecl func_1091A794(const char* a, const wchar_t* b, const wchar_t* c) { return LocalizeError(a, b, c); }
    const wchar_t* __cdecl func_1091A7A0(void) { return appCmdLine(); }
    const wchar_t* __cdecl func_1091A7A6(void) { return appBaseDir(); }
    const wchar_t* __cdecl func_1091A7B8(void) { return appTimestamp(); }
    const wchar_t* __cdecl func_1091A7C4(const char* a, wchar_t* b) { return appFromAnsi(a, b); }
    wchar_t* __cdecl func_1091A7CA(wchar_t* a, const wchar_t* b) { return appStrcpy(a, b); }
    int __cdecl func_1091A7D0(const wchar_t* a) { return appStrlen(a); }
    wchar_t* __cdecl func_1091A7D6(const wchar_t* a, const wchar_t* b) { return appStrstr(a, b); }
    wchar_t* __cdecl func_1091A7DC(const wchar_t* a, int b) { return appStrchr(a, b); }
    wchar_t* __cdecl func_1091A7E2(wchar_t* a, const wchar_t* b) { return appStrcat(a, b); }
    int __cdecl func_1091A7E8(const wchar_t* a, const wchar_t* b) { return appStrcmp(a, b); }
    int __cdecl func_1091A7EE(const wchar_t* a, const wchar_t* b) { return appStricmp(a, b); }
    wchar_t* __cdecl func_1091A7FA(wchar_t* a, const wchar_t* b, int c) { return appStrncpy(a, b, c); }
    wchar_t* __cdecl func_1091A800(wchar_t* a, const wchar_t* b, int c) { return appStrncat(a, b, c); }
    const wchar_t* __cdecl func_1091A806(const wchar_t* a, const wchar_t* b) { return appStrfind(a, b); }
    int __cdecl func_1091A80C(const wchar_t* a) { return appAtoi(a); }
    float __cdecl func_1091A812(const wchar_t* a) { return appAtof(a); }
    int __cdecl func_1091A81E(wchar_t* a, int b, const wchar_t*& c) { return appGetVarArgs(a, b, c); }
    int __cdecl func_1091A824(const wchar_t** a, const wchar_t* b) { return ParseCommand(a, b); }
    int __cdecl func_1091A82A(const wchar_t* a, const wchar_t* b, FName& c) { return Parse(a, b, c); }
    int __cdecl func_1091A830(const wchar_t* a, const wchar_t* b, wchar_t* c, int d) { return Parse(a, b, c, d); }
    int __cdecl func_1091A836(const wchar_t* a, const wchar_t* b, unsigned char& c) { return Parse(a, b, c); }
    int __cdecl func_1091A83C(const wchar_t* a, const wchar_t* b, FString& c) { return Parse(a, b, c); }
    int __cdecl func_1091A842(const wchar_t* a, const wchar_t* b, UClass* c, UObject*& d, UObject* e) { return ParseObject(a, b, c, d, e); }
    int __cdecl func_1091A848(const wchar_t* a, const wchar_t* b) { return ParseParam(a, b); }
    int __cdecl func_1091A85A(void) { return appRand(); }
    int __cdecl func_1091A860(FString& a, const wchar_t* b, FFileManager* c) { return appLoadFileToString(a, b, c); }
    int __cdecl func_1091A866(const FString& a, const wchar_t* b, FFileManager* c) { return appSaveStringToFile(a, b, c); }
    UClass* __cdecl func_1091A926(UClass* a, UObject* b, const wchar_t* c, const wchar_t* d, unsigned long e, UPackageMap* f) { return UObject::StaticLoadClass(a, b, c, d, e, f); }
    UPackage* __cdecl func_1091A938(void) { return UObject::GetTransientPackage(); }
    UClass* __cdecl func_1091A950(void) { return UPackage::StaticClass(); }
    UClass* __cdecl func_1091A95C(void) { return UClass::StaticClass(); }
    void __cdecl func_1091A968(UObject* a, UExporter* b, FOutputDevice& c, const wchar_t* d, int e) { UExporter::ExportToOutputDevice(a, b, c, d, e); }
    UClass* __cdecl func_1091A9F8(void) { return URenderDevice::StaticClass(); }
    UClass* __cdecl func_1091AA04(void) { return AActor::StaticClass(); }
    UClass* __cdecl func_1091AA22(void) { return UEngine::StaticClass(); }
}
#pragma optimize("", on)

class FArchive { public: virtual __declspec(dllimport) ~FArchive(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1091A86C(void) {
    __asm {
        jmp dword ptr [FArchive::~FArchive]
    }
}

extern "C" __declspec(naked) void func_1091A890(void) {
    __asm {
        jmp dword ptr [FArray::~FArray]
    }
}
