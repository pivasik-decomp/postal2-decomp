/* 6 functions from 0x105A5560 to 0x105A6300, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 62 (0x105A5B20) ---
namespace w62_105A5B20 {
typedef wchar_t TCHAR;
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int Type, const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject {
    __declspec(dllimport) virtual void Destroy();
};
struct Obj : UObject {
    void __thiscall sub();
};
void __fastcall func_105A5B20(Obj* self, int) {
    try {
        self->sub();
        self->UObject::Destroy();
        GLog->Logf(0x2fb, L"x");
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 83 (0x105A61E0) ---
namespace w83_105A61E0 {
typedef wchar_t TCHAR;
struct FOutputDevice {
    __declspec(dllimport) void Logf(int Type, const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct SubArr {
    void* Data;
    int Num;
    __int64 GetTime();
};
struct Obj {
    char pad[0x1c8];
    SubArr Arr;
    void Clear(int Flag);
    void DoA(__int64 T);
    void DoB();
    void Run();
};
void Obj::Run() {
    try {
        Clear(0);
        if (Arr.Num > 0) {
            __int64 T = Arr.GetTime();
            GLog->Logf(0x349, L"t %I64d", T);
            DoA(T);
        } else {
            GLog->Logf(0x349, L"empty");
            DoB();
        }
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"Obj::Run");
        throw;
    }
}
} // namespace w83_105A61E0
