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

// --- repacked from Worker 4 tcc Wave 91 (0x105AA170) ---
namespace w91_105AA170 {
typedef unsigned char BYTE;
enum EName { NAME_Dev = 0x349 };
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Type, const wchar_t* Fmt, ...);
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void EndSlowTask();
};
struct FStatus {
    virtual void SetStatus(const wchar_t* Status, FOutputDevice* Log);
};
struct FClient {
    char pad[0x28];
    FStatus Status;
};
struct FArg {
    int Code;
    BYTE Flag;
};
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) extern FFeedbackContext* GWarn;
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

struct UnetDrv {
    char pad[0x1a8];
    FClient* Client;
    char pad2[0x2848 - 0x1ac];
    int Active;
    void __thiscall sub_cleanup();
    void __thiscall sub_fail(int Code);
    __declspec(noinline) void __thiscall fn_105AA170(FArg* Arg, BYTE bFail);
};
void __thiscall UnetDrv::fn_105AA170(FArg* Arg, BYTE bFail) {
    try {
        GLog->Logf(NAME_Dev, L"a");
        if (bFail || Arg->Code != 1) {
            sub_fail(Arg->Code);
            return;
        }
        GLog->Logf(NAME_Dev, L"b");
        if (Client) {
            if (!Arg->Flag)
                Client->Status.SetStatus(L"d", GLog);
            else
                Client->Status.SetStatus(L"c", GLog);
            Client->Status.SetStatus(L"e", GLog);
        }
        sub_cleanup();
        GWarn->EndSlowTask();
        Active = 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
} // namespace w91_105AA170
