/* 146 functions from 0x1111AFA6 to 0x1111B91B, found by Ghidra. */
#include "common.h"

extern "C" void func_1111B8EE(void) {
    int func_1111BE02(...);
    func_1111BE02(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int func_1111B8F7(int x) {
    int func_1111B84E(int);
    return (func_1111B84E(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_1115C470;
extern void* D_1115C460;
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1111B812() {
 if (D_1115C470) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_1115C460=D_1115C470=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" __declspec(noreturn) void __cdecl func_1111BD72(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1111B79B(int** p) {
    if (**p != 0xe06d7363)
        return 0;
    func_1111BD72();
}
#pragma optimize("", on)

extern "C" unsigned D_1115B018;
extern "C" void func_1111BE51(void);
extern "C" __declspec(naked) void __fastcall func_1111B90C(unsigned cookie) {
    __asm {
        cmp ecx, dword ptr [D_1115B018]
        jne short fail
        rep ret
    fail:
        jmp func_1111BE51
    }
}

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl ImmGetCompositionStringW(void);
    __declspec(dllimport) void __cdecl GetCurrentProcessId(void);
    __declspec(dllimport) void __cdecl GetCurrentThreadId(void);
    __declspec(dllimport) void __cdecl OutputDebugStringW(void);
    __declspec(dllimport) void __cdecl IsWindow(void);
    __declspec(dllimport) void __cdecl SetCapture(void);
    __declspec(dllimport) void __cdecl ClipCursor(void);
    __declspec(dllimport) void __cdecl TranslateMessage(void);
    __declspec(dllimport) void __cdecl DispatchMessageA(void);
    __declspec(dllimport) void __cdecl DispatchMessageW(void);
    __declspec(dllimport) void __cdecl PeekMessageA(void);
    __declspec(dllimport) void __cdecl PeekMessageW(void);
    __declspec(dllimport) void __cdecl SendMessageA(void);
    __declspec(dllimport) void __cdecl SendMessageW(void);
    __declspec(dllimport) void __cdecl PostMessageA(void);
    __declspec(dllimport) void __cdecl PostMessageW(void);
    __declspec(dllimport) void __cdecl DefWindowProcA(void);
    __declspec(dllimport) void __cdecl DefWindowProcW(void);
    __declspec(dllimport) void __cdecl DestroyWindow(void);
    __declspec(dllimport) void __cdecl ShowWindow(void);
    __declspec(dllimport) void __cdecl SetWindowPos(void);
    __declspec(dllimport) void __cdecl SetFocus(void);
    __declspec(dllimport) void __cdecl GetKeyState(void);
    __declspec(dllimport) void __cdecl UpdateWindow(void);
    __declspec(dllimport) void __cdecl GetForegroundWindow(void);
    __declspec(dllimport) void __cdecl SetForegroundWindow(void);
    __declspec(dllimport) void __cdecl GetDC(void);
    __declspec(dllimport) void __cdecl ReleaseDC(void);
    __declspec(dllimport) void __cdecl GetClientRect(void);
    __declspec(dllimport) void __cdecl GetWindowRect(void);
    __declspec(dllimport) void __cdecl AdjustWindowRect(void);
    __declspec(dllimport) void __cdecl SetCursor(void);
    __declspec(dllimport) void __cdecl GetCursorPos(void);
    __declspec(dllimport) void __cdecl ClientToScreen(void);
    __declspec(dllimport) void __cdecl ScreenToClient(void);
    __declspec(dllimport) void __cdecl GetWindowLongA(void);
    __declspec(dllimport) void __cdecl GetWindowLongW(void);
    __declspec(dllimport) void __cdecl SetWindowLongA(void);
    __declspec(dllimport) void __cdecl SetWindowLongW(void);
    __declspec(dllimport) void __cdecl GetParent(void);
    __declspec(dllimport) void __cdecl GetWindowThreadProcessId(void);
    __declspec(dllimport) void __cdecl LoadCursorA(void);
    __declspec(dllimport) void __cdecl LoadCursorW(void);
    __declspec(dllimport) void __cdecl MessageBoxW(void);
    __declspec(dllimport) void __cdecl ShellExecuteA(void);
    __declspec(dllimport) void __cdecl ShellExecuteW(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1111B546(void) { ImmGetCompositionStringW(); }
    void __cdecl func_1111B55E(void) { GetCurrentProcessId(); }
    void __cdecl func_1111B564(void) { GetCurrentThreadId(); }
    void __cdecl func_1111B57C(void) { OutputDebugStringW(); }
    void __cdecl func_1111B588(void) { IsWindow(); }
    void __cdecl func_1111B58E(void) { SetCapture(); }
    void __cdecl func_1111B5A0(void) { ClipCursor(); }
    void __cdecl func_1111B5B2(void) { TranslateMessage(); }
    void __cdecl func_1111B5B8(void) { DispatchMessageA(); }
    void __cdecl func_1111B5BE(void) { DispatchMessageW(); }
    void __cdecl func_1111B5C4(void) { PeekMessageA(); }
    void __cdecl func_1111B5CA(void) { PeekMessageW(); }
    void __cdecl func_1111B5E2(void) { SendMessageA(); }
    void __cdecl func_1111B5E8(void) { SendMessageW(); }
    void __cdecl func_1111B5EE(void) { PostMessageA(); }
    void __cdecl func_1111B5F4(void) { PostMessageW(); }
    void __cdecl func_1111B600(void) { DefWindowProcA(); }
    void __cdecl func_1111B606(void) { DefWindowProcW(); }
    void __cdecl func_1111B60C(void) { DestroyWindow(); }
    void __cdecl func_1111B612(void) { ShowWindow(); }
    void __cdecl func_1111B618(void) { SetWindowPos(); }
    void __cdecl func_1111B61E(void) { SetFocus(); }
    void __cdecl func_1111B62A(void) { GetKeyState(); }
    void __cdecl func_1111B654(void) { UpdateWindow(); }
    void __cdecl func_1111B660(void) { GetForegroundWindow(); }
    void __cdecl func_1111B666(void) { SetForegroundWindow(); }
    void __cdecl func_1111B66C(void) { GetDC(); }
    void __cdecl func_1111B672(void) { ReleaseDC(); }
    void __cdecl func_1111B67E(void) { GetClientRect(); }
    void __cdecl func_1111B684(void) { GetWindowRect(); }
    void __cdecl func_1111B68A(void) { AdjustWindowRect(); }
    void __cdecl func_1111B696(void) { SetCursor(); }
    void __cdecl func_1111B69C(void) { GetCursorPos(); }
    void __cdecl func_1111B6A2(void) { ClientToScreen(); }
    void __cdecl func_1111B6A8(void) { ScreenToClient(); }
    void __cdecl func_1111B6B4(void) { GetWindowLongA(); }
    void __cdecl func_1111B6BA(void) { GetWindowLongW(); }
    void __cdecl func_1111B6C0(void) { SetWindowLongA(); }
    void __cdecl func_1111B6C6(void) { SetWindowLongW(); }
    void __cdecl func_1111B6D2(void) { GetParent(); }
    void __cdecl func_1111B6DE(void) { GetWindowThreadProcessId(); }
    void __cdecl func_1111B6E4(void) { LoadCursorA(); }
    void __cdecl func_1111B6EA(void) { LoadCursorW(); }
    void __cdecl func_1111B6F0(void) { MessageBoxW(); }
    void __cdecl func_1111B702(void) { ShellExecuteA(); }
    void __cdecl func_1111B708(void) { ShellExecuteW(); }
}
#pragma optimize("", on)

// --- Batch 23 Stream 2: pure cdecl C++ UE2 & Win32 6B import thunks ---
class UClass;
class UObject;
class UPackage;
class UPackageMap;
class FOutputDevice;
class FName { public: int i; };
struct W23_Dummy {};

__declspec(dllimport) void __cdecl appRequestExit(int);
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) const wchar_t* __cdecl appCmdLine(void);
__declspec(dllimport) const wchar_t* __cdecl appBaseDir(void);
__declspec(dllimport) const wchar_t* __cdecl appPackage(void);
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t*, char*);
__declspec(dllimport) int __cdecl appSprintf(wchar_t*, const wchar_t*, ...);
__declspec(dllimport) int __cdecl ParseParam(const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const wchar_t*, const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const wchar_t*, const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const char*, const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t*, int);
__declspec(dllimport) int __cdecl appStrcmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* __cdecl appStaticString1024(void);
__declspec(dllimport) wchar_t* __cdecl appStrncpy(wchar_t*, const wchar_t*, int);
__declspec(dllimport) int __cdecl appAtoi(const wchar_t*);
__declspec(dllimport) int __cdecl ParseCommand(const wchar_t**, const wchar_t*);
__declspec(dllimport) int __cdecl Parse(const wchar_t*, const wchar_t*, unsigned long&);
__declspec(dllimport) void __cdecl appMemset(void*, int, int);

class UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
    __declspec(dllimport) static const wchar_t* StaticConfigName(void);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    __declspec(dllimport) static UObject* StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static UClass* StaticLoadClass(UClass*, UObject*, const wchar_t*, const wchar_t*, unsigned long, UPackageMap*);
    __declspec(dllimport) static UObject* StaticConstructObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, int);
    __declspec(dllimport) static UPackage* GetTransientPackage(void);
};
class UBoolProperty {
public:
    __declspec(dllimport) static void* operator new(unsigned int, UObject*, FName, unsigned long);
};
class UFloatProperty {
public:
    __declspec(dllimport) static void* operator new(unsigned int, UObject*, FName, unsigned long);
};
class UClient {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
class URenderDevice {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};
class UViewport {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

#pragma optimize("gy", on)
extern "C" {
    void __cdecl func_1111B132(int a) { appRequestExit(a); }
    void __cdecl func_1111B138(const char* a, const char* b, int c) { appFailAssert(a, b, c); }
    const wchar_t* __cdecl func_1111B144(void) { return appCmdLine(); }
    const wchar_t* __cdecl func_1111B14A(void) { return appBaseDir(); }
    const wchar_t* __cdecl func_1111B150(void) { return appPackage(); }
    const char* __cdecl func_1111B156(const wchar_t* a, char* b) { return appToAnsi(a, b); }
    int __cdecl func_1111B162(const wchar_t* a, const wchar_t* b) { return ParseParam(a, b); }
    UClass* __cdecl func_1111B1B0(void) { return UObject::StaticClass(); }
    const wchar_t* __cdecl func_1111B1B6(void) { return UObject::StaticConfigName(); }
    void __cdecl func_1111B1BC(void* a, unsigned int b) { UObject::operator delete(a, b); }
    const wchar_t* __cdecl func_1111B3A8(const wchar_t* a, const wchar_t* b, const wchar_t* c) { return LocalizeError(a, b, c); }
    const wchar_t* __cdecl func_1111B3AE(const wchar_t* a, const wchar_t* b, const wchar_t* c) { return LocalizeGeneral(a, b, c); }
    const wchar_t* __cdecl func_1111B3B4(const char* a, const wchar_t* b, const wchar_t* c) { return LocalizeGeneral(a, b, c); }
    wchar_t* __cdecl func_1111B3BA(wchar_t* a, const wchar_t* b) { return appStrcpy(a, b); }
    wchar_t* __cdecl func_1111B3C0(const wchar_t* a, int b) { return appStrchr(a, b); }
    int __cdecl func_1111B3C6(const wchar_t* a, const wchar_t* b) { return appStrcmp(a, b); }
    int __cdecl func_1111B3CC(const wchar_t* a, const wchar_t* b) { return appStricmp(a, b); }
    wchar_t* __cdecl func_1111B3D2(void) { return appStaticString1024(); }
    wchar_t* __cdecl func_1111B3D8(wchar_t* a, const wchar_t* b, int c) { return appStrncpy(a, b, c); }
    int __cdecl func_1111B3DE(const wchar_t* a) { return appAtoi(a); }
    int __cdecl func_1111B3E4(const wchar_t** a, const wchar_t* b) { return ParseCommand(a, b); }
    int __cdecl func_1111B3EA(const wchar_t* a, const wchar_t* b, unsigned long& c) { return Parse(a, b, c); }
    void __cdecl func_1111B3F6(void* a, int b, int c) { appMemset(a, b, c); }
    UClass* __cdecl func_1111B408(UClass* a, UObject* b, const wchar_t* c, const wchar_t* d, unsigned long e, UPackageMap* f) {
        return UObject::StaticLoadClass(a, b, c, d, e, f);
    }
    UPackage* __cdecl func_1111B414(void) { return UObject::GetTransientPackage(); }
    UClass* __cdecl func_1111B44A(void) { return UClient::StaticClass(); }
    UClass* __cdecl func_1111B4C8(void) { return URenderDevice::StaticClass(); }
    UClass* __cdecl func_1111B4E6(void) { return UViewport::StaticClass(); }
}
#pragma optimize("", on)
