/* 5 functions from 0x105AA170 to 0x105AAB30, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 77 (0x105AA310) ---
namespace w77_105AA310 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct Msg {
    unsigned __int64 Id;
    int Side;
};
struct Queue {
    void __thiscall Push(const Msg* m);
};
struct Obj {
    char pad[0x1ac];
    int State;
    char pad2[0x24];
    Queue Q; // 0x1d4
    void __thiscall Send(unsigned __int64 id);
    void __thiscall Handle(const Msg* m);
};
void Obj::Handle(const Msg* m) {
    try {
        GLog->Logf((EName)0x349, L"A");
        int expect = (State == 0x3bcea) ? 1 : 0;
        int res = (m->Side == expect) ? 0x3bcea : 0x368ee;
        if (res != 0) {
            GLog->Logf((EName)0x349, L"B", m->Id);
            Q.Push(m);
            Send(m->Id);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Handle");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 77 (0x105AA450) ---
namespace w77_105AA450 {
typedef wchar_t TCHAR;
enum EName { NAME_None = 0 };
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(EName Event, const TCHAR* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
struct Msg {
    unsigned __int64 Id;
    int Side;
};
struct Obj {
    char pad[0x1ac];
    int State;
    bool __thiscall Process(unsigned __int64 id);
    void __thiscall Handle(const Msg* m);
};
void Obj::Handle(const Msg* m) {
    try {
        GLog->Logf((EName)0x349, L"A");
        int expect = (State == 0x3bcea) ? 1 : 0;
        int res = (m->Side == expect) ? 0x3bcea : 0x368ee;
        if (res != 0) {
            GLog->Logf((EName)0x349, L"B", m->Id);
            if (!Process(m->Id)) {
                GLog->Logf((EName)0x349, L"C");
            }
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Handle");
        throw;
    }
}
}
