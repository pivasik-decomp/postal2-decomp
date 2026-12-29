/* 1 function from 0x10703600 to 0x10703695, found by Ghidra. */
#include "common.h"

class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...);
};

__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
__declspec(dllimport) int __cdecl appStrlen(const wchar_t*);
__declspec(dllimport) const char* __cdecl appToAnsi(const wchar_t*, char*);

extern "C" const wchar_t D_10720AC4[];
extern "C" void __cdecl D_10701703(char*, const char*, int);
extern "C" unsigned long __stdcall D_107015F0(void*);
extern "C" const char D_10720AEC[];
extern "C" const char D_10720B20[];

extern "C" void* (__stdcall* _imp__CreateThread)(void*, unsigned int, unsigned long (__stdcall*)(void*), void*, unsigned long, unsigned long*);
extern "C" int (__stdcall* _imp__CloseHandle)(void*);

struct func_10703600 {
    int pad0;
    unsigned long ThreadId;
    char HostName[0x100];
    wchar_t Error[1];
    func_10703600(const wchar_t* InHostName);
};

func_10703600::func_10703600(const wchar_t* InHostName) {
    GLog->Logf(D_10720AC4, InHostName);
    D_10701703(HostName, appToAnsi(InHostName, 0), appStrlen(InHostName) + 1);
    Error[0] = 0;
    ThreadId = 1;
    void* h = _imp__CreateThread(0, 0, D_107015F0, this, 0, &ThreadId);
    if (!h) {
        appFailAssert(D_10720B20, D_10720AEC, 0x81);
    }
    _imp__CloseHandle(h);
}
