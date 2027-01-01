/* 13 functions from 0x104B1D00 to 0x104B25E0, found by Ghidra. */
#include "common.h"

// --- repacked from cc23_steam_cb.cpp (0x104B1D00) ---
extern "C" {
    __declspec(dllimport) void __cdecl SteamAPI_RegisterCallback(void* pCallback, int iCallback);
    __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallback(void* pCallback);
}

struct CCallbackBaseFields {
    unsigned char m_nCallbackFlags;
    int m_iCallback;
    CCallbackBaseFields() : m_nCallbackFlags(0), m_iCallback(0) {}
};

class CCallbackBase : public CCallbackBaseFields {
public:
    virtual void Run(void* pvParam) = 0;
    virtual void Run(void* pvParam, bool bIOFailure, unsigned long long hSteamAPICall) = 0;
    virtual int GetCallbackSizeBytes() = 0;
    virtual ~CCallbackBase() {
        if (m_nCallbackFlags & 0x01) {
            SteamAPI_UnregisterCallback(this);
        }
    }
};

template <int CBID>
class CCallback : public CCallbackBase {
public:
    typedef void (__thiscall *func_t)(void*, void*);
    void* m_pObj;
    func_t m_Func;

    __declspec(noinline) CCallback(void* pObj, func_t func) : m_pObj(0), m_Func(0) {
        if (pObj && func) {
            if (m_nCallbackFlags & 0x01) {
                SteamAPI_UnregisterCallback(this);
            }
            m_pObj = pObj;
            m_Func = func;
            SteamAPI_RegisterCallback(this, CBID);
        }
    }

    virtual void Run(void* pvParam) {}
    virtual void Run(void* pvParam, bool bIOFailure, unsigned long long hSteamAPICall) {}
    virtual int GetCallbackSizeBytes() { return 0; }
};

void __stdcall dummy_cb_use() {
    CCallback<0x0d4e> a(0, 0);
    CCallback<0x0529> b(0, 0);
    CCallback<0x052a> c(0, 0);
    CCallback<0x044d> d(0, 0);
}

// --- repacked from Worker 4 tcc Wave 11 (0x104B24E0) ---
namespace w4_tcc11_0x104B24E0 {
    struct __declspec(dllimport) UObject { UObject(); virtual ~UObject(); void AddToRoot(); };
    struct __declspec(dllimport) FArray { FArray(); ~FArray(); };
    struct TArr : FArray { TArr() {} };
    struct D : UObject {
        char pad[0x28 - 4];
        TArr m;
        D() { AddToRoot(); }
    };
    D* make() { return new D(); }
}

// --- repacked from Worker 4 tcc Wave 54 (0x104B2420) ---
namespace w54_104B2420 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern int GVal;
class __declspec(dllimport) USubsystem {
protected:
    USubsystem();
public:
    unsigned char pad_u[0x24];
    virtual ~USubsystem();
};
class S : public USubsystem {
public:
    void* P;
    S();
    virtual ~S();
};
S::S() : P(&GVal) {
    try {
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
